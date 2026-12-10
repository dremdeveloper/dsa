/*
 * Author : 박경록
 * Topic  : 15 동적 배열 - vector의 size와 capacity, 재할당, reserve, 재할당 후 포인터 무효화
 */
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    /* size는 들어 있는 원소 수, capacity는 미리 확보해 둔 칸 수입니다.
     * size가 capacity를 넘으려는 순간 더 큰 공간을 받아 원소를 모두 옮기는데, 이것을 재할당이라고 합니다. */
    vector<int> v;
    size_t last_capacity = v.capacity();

    cout << "[1] capacity가 바뀌는 순간\n";
    for (int i = 1; i <= 17; i++) {
        v.push_back(i);
        if (v.capacity() != last_capacity) {
            cout << "size " << v.size() << " | 이전 capacity " << last_capacity << " | 새 capacity " << v.capacity() << '\n';
            last_capacity = v.capacity();
        }
    }

    /* 재할당이 일어나면 원소들이 새 주소로 옮겨지므로, 그 전에 저장해 둔 원소의 포인터나 참조는 더 이상 쓸 수 없습니다.
     * for 문으로 vector를 돌면서 push_back을 하는 코드가 이상하게 동작하는 대표적인 원인입니다. */
    vector<int> w = {1, 2, 3, 4};
    w.shrink_to_fit();
    const int *before = w.data();
    w.push_back(5);
    const int *after = w.data();
    cout << "\n[2] push_back으로 재할당된 뒤 원소들의 주소가 바뀌었는가: " << (before != after ? "예" : "아니오") << '\n';

    /* 넣을 원소 수를 미리 안다면 reserve로 공간을 한 번에 확보해 재할당을 없앨 수 있습니다. */
    vector<int> r;
    r.reserve(1000);
    size_t reallocations = 0;
    size_t cap = r.capacity();
    for (int i = 0; i < 1000; i++) {
        r.push_back(i);
        if (r.capacity() != cap) {
            reallocations++;
            cap = r.capacity();
        }
    }
    cout << "[3] reserve(1000) 후 원소 1000개를 넣는 동안 재할당 횟수: " << reallocations << '\n';

    return 0;
}

/*
 * Input  : 없음 (vector에 원소 17개를 차례로 넣고, reserve로 1000칸을 미리 확보해 봅니다)
 * Output : g++, clang++ 기준입니다. 비주얼 스튜디오(MSVC)는 capacity를 1, 2, 3, 4, 6, 9, 13, 19처럼 1.5배씩 늘립니다.
 *   [1] capacity가 바뀌는 순간
 *   size 1 | 이전 capacity 0 | 새 capacity 1
 *   size 2 | 이전 capacity 1 | 새 capacity 2
 *   size 3 | 이전 capacity 2 | 새 capacity 4
 *   size 5 | 이전 capacity 4 | 새 capacity 8
 *   size 9 | 이전 capacity 8 | 새 capacity 16
 *   size 17 | 이전 capacity 16 | 새 capacity 32
 *
 *   [2] push_back으로 재할당된 뒤 원소들의 주소가 바뀌었는가: 예
 *   [3] reserve(1000) 후 원소 1000개를 넣는 동안 재할당 횟수: 0
 */
