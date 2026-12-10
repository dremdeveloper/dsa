/*
 * Author : 박경록
 * Topic  : 17 비교 함수와 정렬 - std::sort, 비교 함수, 람다, 엄격한 비교 규칙, stable_sort
 */
#include <algorithm>
#include <climits>
#include <functional>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    string name;
    int score;
};

/* std::sort의 비교 함수는 C의 qsort와 규칙이 다릅니다. qsort는 음수, 0, 양수를 돌려주지만,
 * std::sort는 "a가 b보다 앞에 와야 하면 true"인 bool을 돌려줍니다. */
bool by_score_desc(const Student &a, const Student &b)
{
    if (a.score != b.score) {
        return a.score > b.score;
    }
    return a.name < b.name;
}

void print(const vector<int> &v)
{
    for (int x : v) cout << x << ' ';
    cout << '\n';
}

int main()
{
    vector<int> numbers = {5, INT_MIN, 3, INT_MAX, -1};

    sort(numbers.begin(), numbers.end());
    cout << "[1] 오름차순: ";
    print(numbers);

    /* greater<int>()를 넘기면 내림차순이 됩니다. */
    sort(numbers.begin(), numbers.end(), greater<int>());
    cout << "    내림차순: ";
    print(numbers);

    vector<Student> students = {{"Park", 85}, {"Kim", 92}, {"Lee", 85}, {"Choi", 70}};

    sort(students.begin(), students.end(), by_score_desc);
    cout << "\n[2] 비교 함수로 정렬 (점수 내림차순, 같으면 이름 오름차순)\n";
    for (const auto &s : students) cout << s.name << ' ' << s.score << '\n';

    /* 람다는 이름 없는 함수를 그 자리에서 만드는 문법으로, 비교 기준을 한 번만 쓸 때 편합니다.
     * 비교 함수에 >=나 <=를 쓰면 안 됩니다. 같은 두 값에 대해 양쪽 모두 true가 되면 std::sort의 규칙(엄격한 약순서)이
     * 깨지고, 경우에 따라 배열 범위를 벗어나 프로그램이 죽을 수도 있습니다. */
    sort(students.begin(), students.end(), [](const Student &a, const Student &b) {
        return a.name < b.name;
    });
    cout << "\n[3] 람다로 이름 오름차순 정렬\n";
    for (const auto &s : students) cout << s.name << ' ' << s.score << '\n';

    /* std::sort는 기준 값이 같은 원소의 원래 순서를 보장하지 않습니다. 원래 순서를 지켜야 하면 stable_sort를 씁니다.
     * 지금 students는 이름순이므로, 점수만으로 stable_sort하면 85점인 Lee와 Park이 이름순으로 남습니다. */
    stable_sort(students.begin(), students.end(), [](const Student &a, const Student &b) {
        return a.score > b.score;
    });
    cout << "\n[4] 점수만 기준으로 stable_sort\n";
    for (const auto &s : students) cout << s.name << ' ' << s.score << '\n';

    return 0;
}

/*
 * Input  : 없음 (정수 {5, INT_MIN, 3, INT_MAX, -1}과 학생 4명의 이름, 점수를 정렬합니다)
 * Output :
 *   [1] 오름차순: -2147483648 -1 3 5 2147483647
 *       내림차순: 2147483647 5 3 -1 -2147483648
 *
 *   [2] 비교 함수로 정렬 (점수 내림차순, 같으면 이름 오름차순)
 *   Kim 92
 *   Lee 85
 *   Park 85
 *   Choi 70
 *
 *   [3] 람다로 이름 오름차순 정렬
 *   Choi 70
 *   Kim 92
 *   Lee 85
 *   Park 85
 *
 *   [4] 점수만 기준으로 stable_sort
 *   Kim 92
 *   Lee 85
 *   Park 85
 *   Choi 70
 */
