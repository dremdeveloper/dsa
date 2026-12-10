/*
 * Author : 박경록
 * Topic  : 12 함수와 인자 전달 - 값 전달, 포인터 전달, 참조 전달, const 참조, 포인터의 참조
 */
#include <iostream>
#include <vector>

using namespace std;

/* 값 전달: C와 같이 복사본이 넘어가므로 원본은 바뀌지 않습니다. */
void swap_wrong(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

/* 참조 전달: 매개변수가 원본의 별명이 되므로 원본이 바뀝니다. C의 swap(int *a, int *b)와 같은 일을
 * 주소 연산자 없이 할 수 있습니다. 표준 라이브러리의 std::swap도 이런 방식입니다. */
void swap_ref(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

/* vector를 값으로 받으면 호출할 때마다 원소 전체가 복사됩니다. 재귀 함수에서 큰 vector를 값으로 넘기면
 * 호출 횟수만큼 복사가 일어나 시간 초과가 나기 쉽습니다. 읽기만 할 거라면 const 참조로 받습니다. */
long long sum_copy(vector<int> v)
{
    long long total = 0;
    for (int x : v) total += x;
    return total;
}

long long sum_ref(const vector<int> &v)
{
    long long total = 0;
    for (int x : v) total += x;
    return total;
}

struct Node {
    int data;
    Node *next;
};

/* C에서는 head 자체를 바꾸려고 Node **head를 받았습니다. C++에서는 포인터의 참조(Node *&)로 받으면
 * 함수 안에서 head = ...처럼 그대로 쓸 수 있습니다. */
void push_front(Node *&head, int data)
{
    head = new Node{data, head};
}

int main()
{
    int x = 1, y = 2;
    swap_wrong(x, y);
    cout << "[1] swap_wrong 후: x = " << x << ", y = " << y << " (그대로입니다)\n";
    swap_ref(x, y);
    cout << "[2] swap_ref 후  : x = " << x << ", y = " << y << '\n';

    vector<int> big(1000000, 1);
    cout << "[3] 값 전달 합계: " << sum_copy(big) << " (원소 100만 개를 복사한 뒤 계산)\n";
    cout << "    const 참조 합계: " << sum_ref(big) << " (복사 없이 계산)\n";

    Node *head = nullptr;
    for (int v : {10, 20, 30}) {
        push_front(head, v);
    }
    cout << "[4] push_front로 만든 연결 리스트: ";
    for (Node *cur = head; cur != nullptr; cur = cur->next) {
        cout << cur->data << ' ';
    }
    cout << '\n';

    while (head != nullptr) {
        Node *next = head->next;
        delete head;
        head = next;
    }
    return 0;
}

/*
 * Input  : 없음 (코드 안의 변수 x = 1, y = 2와 원소 100만 개짜리 vector, 노드 10, 20, 30을 사용합니다)
 * Output :
 *   [1] swap_wrong 후: x = 1, y = 2 (그대로입니다)
 *   [2] swap_ref 후  : x = 2, y = 1
 *   [3] 값 전달 합계: 1000000 (원소 100만 개를 복사한 뒤 계산)
 *       const 참조 합계: 1000000 (복사 없이 계산)
 *   [4] push_front로 만든 연결 리스트: 30 20 10
 */
