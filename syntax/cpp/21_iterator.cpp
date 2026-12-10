/*
 * Author : 박경록
 * Topic  : 21 반복자와 순회 - begin과 end, find가 돌려주는 end, 거꾸로 순회, 순회하며 지우기, vector와 list의 같은 순회
 */
#include <algorithm>
#include <iostream>
#include <list>
#include <vector>

using namespace std;

int main()
{
    /* 반복자(iterator)는 컨테이너 안의 한 위치를 가리키는 객체로, 포인터처럼 *it로 값을 읽고 ++it로 다음으로 갑니다.
     * begin()은 첫 원소, end()는 마지막 원소의 바로 다음 위치이고 end()의 값은 읽지 않습니다. 범위 기반 for 문은 이 반복을 줄여 쓴 것입니다. */
    vector<int> v = {10, 20, 30, 40};
    cout << "[1] 반복자로 순회: ";
    for (auto it = v.begin(); it != v.end(); ++it) {
        cout << *it << ' ';
    }
    cout << "\n    거꾸로(rbegin, rend): ";
    for (auto it = v.rbegin(); it != v.rend(); ++it) {
        cout << *it << ' ';
    }
    cout << '\n';

    /* find는 찾은 위치의 반복자를, 못 찾으면 end()를 돌려줍니다. 결과를 쓰기 전에 end()와 같은지 먼저 확인합니다.
     * 반복자끼리 빼거나 distance를 쓰면 몇 번째 위치인지 알 수 있습니다. */
    auto found = find(v.begin(), v.end(), 30);
    auto missing = find(v.begin(), v.end(), 99);
    cout << "\n[2] find(30)의 위치: " << distance(v.begin(), found)
         << ", find(99) == end(): " << (missing == v.end() ? "예" : "아니오") << '\n';

    /* 순회 중에 erase로 원소를 지우면 지운 위치의 반복자는 더 이상 쓸 수 없습니다. erase가 돌려주는 "다음 원소의 반복자"를
     * 받아서 이어 가야 합니다. 다만 vector에서 하나씩 지우면 매번 뒤를 당겨 O(n²)이 되므로,
     * 여러 개를 지울 때는 remove_if로 남길 원소를 앞으로 모은 뒤 한 번에 지우는 방법(지우기-제거 관용구)을 씁니다. */
    vector<int> data = {1, 2, 2, 3, 4, 4, 5};
    for (auto it = data.begin(); it != data.end();) {
        if (*it % 2 == 0) {
            it = data.erase(it);
        } else {
            ++it;
        }
    }
    vector<int> data2 = {1, 2, 2, 3, 4, 4, 5};
    data2.erase(remove_if(data2.begin(), data2.end(), [](int x) { return x % 2 == 0; }), data2.end());
    cout << "\n[3] 순회하며 짝수 지우기: ";
    for (int x : data) cout << x << ' ';
    cout << "\n    remove_if와 erase로 한 번에: ";
    for (int x : data2) cout << x << ' ';
    cout << '\n';

    /* list는 연결 리스트로 만든 컨테이너입니다. 내부 구조는 vector와 완전히 다르지만 begin, end, ++, *로 순회하는 코드는 같습니다.
     * 반복자가 "자료구조의 내부 구조를 몰라도 같은 방식으로 순회하게 해 주는 약속"이라는 뜻이 여기서 드러납니다. */
    list<int> linked = {10, 20, 30};
    linked.push_front(5);
    cout << "\n[4] list도 같은 방식으로 순회: ";
    for (auto it = linked.begin(); it != linked.end(); ++it) {
        cout << *it << ' ';
    }
    cout << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 vector와 list를 사용합니다)
 * Output :
 *   [1] 반복자로 순회: 10 20 30 40
 *       거꾸로(rbegin, rend): 40 30 20 10
 *
 *   [2] find(30)의 위치: 2, find(99) == end(): 예
 *
 *   [3] 순회하며 짝수 지우기: 1 3 5
 *       remove_if와 erase로 한 번에: 1 3 5
 *
 *   [4] list도 같은 방식으로 순회: 5 10 20 30
 */
