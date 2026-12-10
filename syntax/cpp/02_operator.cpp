/*
 * Author : 박경록
 * Topic  : 02 연산자 - 나눗셈과 나머지, 증감 연산자, 단락 평가, 가운데 위치 구하기, min과 max
 */
#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    /* C++의 연산자는 C와 같습니다. 정수끼리 나누면 0 쪽으로 버린 몫이 나오고, 나머지는 나누어지는 수의 부호를 따릅니다.
     * 파이썬의 //, %와 음수에서 결과가 다르다는 점을 기억해 둡니다. */
    cout << "[1] 나눗셈과 나머지\n";
    cout << " 7 / 2 = " << 7 / 2 << ",  7 % 2 = " << 7 % 2 << '\n';
    cout << "-7 / 2 = " << -7 / 2 << ", -7 % 2 = " << -7 % 2 << '\n';
    cout << " 7 / 2.0 = " << 7 / 2.0 << '\n';

    /* 원형 큐의 다음 칸은 (rear + 1) % capacity로 구합니다. */
    int capacity = 4;
    int rear = 0;
    cout << "\n[2] 나머지로 인덱스 돌리기 (capacity = 4)\n";
    for (int i = 0; i < 6; i++) {
        cout << rear << ' ';
        rear = (rear + 1) % capacity;
    }
    cout << '\n';

    /* 배열로 만든 스택에서 넣을 때는 stack[++top], 꺼낼 때는 stack[top--]를 씁니다. top은 마지막 원소의 위치이고 처음에는 -1입니다. */
    int stack[5];
    int top = -1;
    stack[++top] = 10;
    stack[++top] = 20;
    int popped = stack[top--];
    cout << "\n[3] 증감 연산자로 스택 다루기\n";
    cout << "꺼낸 값 = " << popped << ", 꺼낸 뒤 top = " << top << '\n';

    /* &&의 왼쪽이 거짓이면 오른쪽은 계산하지 않습니다. 범위 검사를 왼쪽에 두어 범위 밖의 원소를 읽지 않게 합니다. */
    vector<int> arr = {5, 8, 2};
    int i = 3;
    cout << "\n[4] 단락 평가\n";
    if (i < static_cast<int>(arr.size()) && arr[i] == 2) {
        cout << "찾았습니다\n";
    } else {
        cout << "i = " << i << ": 범위 밖이라서 arr[i]를 읽지 않았습니다\n";
    }

    /* low + high가 int 범위를 넘지 않도록 low + (high - low) / 2로 가운데 위치를 구합니다. */
    int low = 1500000000;
    int high = 2000000000;
    cout << "\n[5] 가운데 위치: " << low + (high - low) / 2 << '\n';

    /* min과 max는 <algorithm>에 들어 있습니다. 두 값의 자료형이 같아야 해서 max(3, 4LL)처럼 섞어 쓰면 컴파일 오류가 납니다. */
    long long best = 0;
    for (long long x : {7LL, 3LL, 12LL, 5LL}) {
        best = max(best, x);
    }
    cout << "\n[6] max로 최댓값 구하기: " << best << '\n';
    cout << "min(3, 9) = " << min(3, 9) << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 나눗셈과 나머지
 *    7 / 2 = 3,  7 % 2 = 1
 *   -7 / 2 = -3, -7 % 2 = -1
 *    7 / 2.0 = 3.5
 *
 *   [2] 나머지로 인덱스 돌리기 (capacity = 4)
 *   0 1 2 3 0 1
 *
 *   [3] 증감 연산자로 스택 다루기
 *   꺼낸 값 = 20, 꺼낸 뒤 top = 0
 *
 *   [4] 단락 평가
 *   i = 3: 범위 밖이라서 arr[i]를 읽지 않았습니다
 *
 *   [5] 가운데 위치: 1750000000
 *
 *   [6] max로 최댓값 구하기: 12
 *   min(3, 9) = 3
 */
