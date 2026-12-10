/*
 * Author : 박경록
 * Topic  : 05 입력과 출력 - cin과 cout, 빠른 입출력 설정, 숫자 다음에 getline, 출력 서식, endl과 '\n'
 */
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    /* 아래 두 줄은 C의 입출력과 동기화를 끊고 cin과 cout의 연결을 풀어 입출력을 빠르게 합니다.
     * 입력이 수십만 개인 코딩 테스트에서 시간 초과를 피하는 데 자주 쓰며, 이 설정 뒤에는 scanf와 printf를 섞어 쓰지 않습니다. */
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    /* cin >> n은 읽기에 실패하면 거짓이 되므로 조건문으로 확인할 수 있습니다. */
    int n;
    if (!(cin >> n) || n < 1) {
        cout << "첫 줄에는 1 이상의 정수를 입력해야 합니다.\n";
        return 1;
    }

    vector<int> numbers(n);
    for (int &x : numbers) {
        cin >> x;
    }

    /* cin >>는 숫자만 읽고 줄바꿈 문자를 남겨 둡니다. 바로 getline을 하면 그 줄바꿈만 읽어 빈 문자열이 되므로,
     * ws로 남은 공백과 줄바꿈을 건너뛴 뒤 한 줄을 읽습니다. */
    string line;
    getline(cin >> ws, line);
    if (!line.empty() && line.back() == '\r') {
        line.pop_back();    /* 윈도우에서 만든 입력 파일의 줄 끝 \r을 지웁니다 */
    }

    long long sum = 0;
    int max_value = numbers[0];
    for (int x : numbers) {
        sum += x;
        if (x > max_value) {
            max_value = x;
        }
    }

    /* endl은 줄을 바꾸면서 출력 버퍼까지 비우기 때문에 반복문 안에서 많이 쓰면 느려집니다. 줄바꿈만 필요하면 '\n'을 씁니다.
     * fixed와 setprecision(2)는 소수점 아래 둘째 자리까지 출력하고, setw(5)는 바로 다음 값 하나만 5칸에 맞춥니다. */
    cout << "n = " << n << '\n';
    cout << "입력한 수:";
    for (int x : numbers) {
        cout << ' ' << x;
    }
    cout << '\n';
    cout << "합계: " << sum << ", 최댓값: " << max_value << ", 평균: "
         << fixed << setprecision(2) << static_cast<double>(sum) / n << '\n';
    cout << "오른쪽 정렬: [" << setw(5) << max_value << "] [" << left << setw(5) << max_value << "] (왼쪽 정렬)\n";
    cout << "마지막 줄: " << line << '\n';

    return 0;
}

/*
 * Input  :
 *   5
 *   3 1 4 1 5
 *   hello world
 * Output :
 *   n = 5
 *   입력한 수: 3 1 4 1 5
 *   합계: 14, 최댓값: 5, 평균: 2.80
 *   오른쪽 정렬: [    5] [5    ] (왼쪽 정렬)
 *   마지막 줄: hello world
 */
