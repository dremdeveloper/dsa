/*
 * Author : 박경록
 * Topic  : 24 표준 라이브러리 자료구조 - stack, queue, priority_queue, map과 unordered_map, set, lower_bound
 */
#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

int main()
{
    /* stack과 queue는 deque를 감싸 넣고 빼는 쪽만 열어 둔 컨테이너입니다. pop()은 값을 돌려주지 않으므로
     * top()이나 front()로 먼저 읽은 뒤 pop()으로 지웁니다. 비어 있을 때 top()을 부르면 동작이 정의되지 않으니 empty()로 먼저 확인합니다. */
    stack<int> st;
    queue<int> q;
    for (int v : {1, 2, 3}) {
        st.push(v);
        q.push(v);
    }
    cout << "[1] stack에서 꺼낸 순서: ";
    while (!st.empty()) {
        cout << st.top() << ' ';
        st.pop();
    }
    cout << "\n    queue에서 꺼낸 순서: ";
    while (!q.empty()) {
        cout << q.front() << ' ';
        q.pop();
    }
    cout << '\n';

    /* priority_queue는 기본이 최대 힙이라 가장 큰 값이 먼저 나옵니다. 파이썬 heapq와 자바 PriorityQueue는 기본이 최소 힙이라
     * 언어를 옮길 때 자주 헷갈립니다. 최소 힙은 priority_queue<int, vector<int>, greater<int>>로 만듭니다. */
    priority_queue<int> max_heap;
    priority_queue<int, vector<int>, greater<int>> min_heap;
    for (int v : {5, 1, 8, 3}) {
        max_heap.push(v);
        min_heap.push(v);
    }
    cout << "\n[2] priority_queue(기본, 최대 힙): ";
    while (!max_heap.empty()) {
        cout << max_heap.top() << ' ';
        max_heap.pop();
    }
    cout << "\n    greater<int>를 넣은 최소 힙: ";
    while (!min_heap.empty()) {
        cout << min_heap.top() << ' ';
        min_heap.pop();
    }
    cout << '\n';

    /* map은 보통 균형 이진 탐색 트리(레드-블랙 트리)로 만들어져 키가 정렬된 순서로 저장되고, 찾기와 넣기가 O(log n)입니다.
     * unordered_map은 해시 테이블이라 평균 O(1)이지만 순서가 정해져 있지 않습니다.
     * map[키]는 키가 없으면 기본값(int는 0)으로 새로 만들어 넣으므로, 있는지 확인만 하려면 count나 find를 씁니다. */
    map<string, int> scores = {{"lee", 85}, {"kim", 90}};
    scores["park"] = 77;
    cout << "\n[3] map은 키 순서로 저장됩니다: ";
    for (const auto &entry : scores) {
        cout << entry.first << '=' << entry.second << ' ';
    }
    cout << "\n    scores.count(\"choi\") = " << scores.count("choi");
    int unused = scores["choi"];
    cout << ", scores[\"choi\"]를 읽은 뒤 크기: " << scores.size() << " (값 " << unused << "인 원소가 새로 생겼습니다)\n";

    unordered_map<string, int> counts;
    for (const char *word : {"a", "b", "a", "c", "a"}) {
        counts[word]++;
    }
    cout << "    unordered_map으로 센 \"a\"의 개수: " << counts["a"] << '\n';

    /* set은 중복 없이 정렬된 상태로 원소를 저장합니다. 이미 있는 값을 넣으면 무시됩니다. */
    set<int> unique_values = {3, 1, 3, 2, 1};
    cout << "\n[4] set: ";
    for (int x : unique_values) {
        cout << x << ' ';
    }
    cout << "(원소 " << unique_values.size() << "개)\n";

    /* lower_bound는 정렬된 범위에서 x 이상인 첫 위치를, upper_bound는 x 초과인 첫 위치를 이진 탐색으로 찾습니다(O(log n)).
     * 두 위치의 차이가 x의 개수입니다. */
    vector<int> sorted_data = {7, 7, 19, 42, 58, 73};
    auto low = lower_bound(sorted_data.begin(), sorted_data.end(), 7);
    auto high = upper_bound(sorted_data.begin(), sorted_data.end(), 7);
    cout << "\n[5] lower_bound와 upper_bound: 7의 개수 " << (high - low)
         << ", 20 이상인 첫 위치 " << (lower_bound(sorted_data.begin(), sorted_data.end(), 20) - sorted_data.begin()) << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] stack에서 꺼낸 순서: 3 2 1
 *       queue에서 꺼낸 순서: 1 2 3
 *
 *   [2] priority_queue(기본, 최대 힙): 8 5 3 1
 *       greater<int>를 넣은 최소 힙: 1 3 5 8
 *
 *   [3] map은 키 순서로 저장됩니다: kim=90 lee=85 park=77
 *       scores.count("choi") = 0, scores["choi"]를 읽은 뒤 크기: 4 (값 0인 원소가 새로 생겼습니다)
 *       unordered_map으로 센 "a"의 개수: 3
 *
 *   [4] set: 1 2 3 (원소 3개)
 *
 *   [5] lower_bound와 upper_bound: 7의 개수 2, 20 이상인 첫 위치 3
 */
