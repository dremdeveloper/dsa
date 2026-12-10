/*
 * Author : 박경록
 * Topic  : 23 시간 측정과 난수 - mt19937과 분포, 씨앗 값, chrono로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기
 */
#include <algorithm>
#include <chrono>
#include <iostream>
#include <random>
#include <vector>

using namespace std;

/* O(n²) 정렬입니다. 이웃한 두 원소를 비교해 큰 값을 뒤로 보내는 일을 반복합니다. */
void bubble_sort(vector<int> &a)
{
    int n = static_cast<int>(a.size());
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }
}

int main()
{
    /* C++에서는 C의 rand 대신 <random>의 난수 생성기를 씁니다. mt19937은 품질이 좋은 의사 난수 생성기이고,
     * uniform_int_distribution(0, 99)는 그 수를 0부터 99까지 고르게 나눠 줍니다. 같은 씨앗(42)이면 같은 순서의 수가 나오지만,
     * 분포가 수를 바꾸는 방법은 표준 라이브러리 구현마다 달라서 g++과 비주얼 스튜디오의 결과가 다를 수 있습니다. */
    mt19937 rng(42);
    uniform_int_distribution<int> dist(0, 99);
    cout << "[1] mt19937(42)로 만든 0~99 난수 다섯 개: ";
    for (int i = 0; i < 5; i++) {
        cout << dist(rng) << ' ';
    }
    cout << '\n';

    /* steady_clock은 시스템 시각이 바뀌어도 거꾸로 가지 않는 시계라서 실행 시간을 잴 때 씁니다.
     * 입력 크기를 2배씩 늘리면 O(n²) 정렬은 약 4배씩, std::sort(O(n log n))는 2배를 조금 넘게 늘어납니다. */
    cout << "\n[2] 정렬 시간 비교\n";
    uniform_int_distribution<int> big(0, 1000000);
    for (int n = 2000; n <= 8000; n *= 2) {
        vector<int> a(n);
        for (int &x : a) {
            x = big(rng);
        }
        vector<int> b = a;

        auto start = chrono::steady_clock::now();
        bubble_sort(a);
        double bubble = chrono::duration<double>(chrono::steady_clock::now() - start).count();

        start = chrono::steady_clock::now();
        sort(b.begin(), b.end());
        double quick = chrono::duration<double>(chrono::steady_clock::now() - start).count();

        cout.setf(ios::fixed);
        cout.precision(2);
        cout << "n = " << n << ": 버블 정렬 " << bubble * 1000 << "ms, std::sort " << quick * 1000 << "ms\n";
    }

    /* 무작위 비교 테스트: 직접 짠 함수(또는 AI가 짠 함수)의 결과를 확실히 맞는 방법의 결과와 무작위 입력 수백 개로 비교합니다.
     * 하나라도 다르면 그 입력이 버그를 재현하는 예가 됩니다. 빈 배열이나 같은 값이 많은 배열도 저절로 섞여 들어갑니다. */
    int trials = 300;
    int mismatches = 0;
    uniform_int_distribution<int> length(0, 9);
    uniform_int_distribution<int> small(0, 4);
    for (int t = 0; t < trials; t++) {
        vector<int> a(length(rng));
        for (int &x : a) {
            x = small(rng);
        }
        vector<int> b = a;
        bubble_sort(a);
        sort(b.begin(), b.end());
        if (a != b) {
            mismatches++;
        }
    }
    cout << "\n[3] 무작위 입력 " << trials << "개로 bubble_sort와 std::sort 비교: 다른 결과 " << mismatches << "개\n";

    return 0;
}

/*
 * Input  : 없음 (mt19937(42)로 만든 난수를 사용합니다)
 * Output : 시간은 실행할 때마다, 난수는 표준 라이브러리 구현에 따라 다르게 나옵니다. 아래는 리눅스의 g++로 한 번 실행한 예입니다.
 *   [1] mt19937(42)로 만든 0~99 난수 다섯 개: 37 79 95 18 73
 *
 *   [2] 정렬 시간 비교
 *   n = 2000: 버블 정렬 18.56ms, std::sort 0.27ms
 *   n = 4000: 버블 정렬 66.15ms, std::sort 0.99ms
 *   n = 8000: 버블 정렬 261.17ms, std::sort 1.24ms
 *
 *   [3] 무작위 입력 300개로 bubble_sort와 std::sort 비교: 다른 결과 0개
 */
