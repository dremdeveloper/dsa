/*
 * Author : 박경록
 * Topic  : 14 동적 메모리 할당 - new와 delete, new[]와 delete[], 값 초기화, unique_ptr
 */
#include <iostream>
#include <memory>

using namespace std;

struct Node {
    int data;
    Node *next;
};

int main()
{
    /* new는 malloc처럼 힙에 공간을 받고, 생성자까지 호출한 뒤 알맞은 자료형의 포인터를 돌려줍니다.
     * 그래서 C처럼 sizeof를 계산하거나 형변환할 필요가 없습니다. 메모리가 부족하면 NULL을 돌려주는 대신
     * bad_alloc 예외를 던집니다. */
    int n = 5;

    /* new int[n]은 malloc처럼 값을 초기화하지 않고, new int[n]()처럼 괄호를 붙이면 모두 0으로 채웁니다.
     * 초기화하지 않은 원소를 읽으면 쓰레기 값이 나올 수 있으므로 여기서는 0으로 채운 배열만 출력합니다. */
    int *numbers = new int[n]();
    cout << "[1] new int[5]()로 만든 배열: ";
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << ' ';
    }
    cout << '\n';

    /* new[]로 받은 공간은 반드시 delete[]로 돌려줍니다. delete(괄호 없음)로 돌려주면 동작이 정의되지 않습니다. */
    delete[] numbers;
    numbers = nullptr;

    Node *head = nullptr;
    for (int i = 1; i <= 3; i++) {
        head = new Node{i * 10, head};
    }

    cout << "[2] 연결 리스트: ";
    for (Node *cur = head; cur != nullptr; cur = cur->next) {
        cout << cur->data << ' ';
    }
    cout << '\n';

    /* 해제하는 순서는 C의 free와 같습니다. 다음 노드 주소를 먼저 저장한 뒤 delete합니다.
     * 코딩 테스트 코드에서는 프로그램이 끝날 때 운영체제가 메모리를 회수하므로 delete를 생략하는 경우도 많지만,
     * 오래 실행되는 프로그램에서는 해제하지 않은 메모리가 계속 쌓입니다. */
    while (head != nullptr) {
        Node *next = head->next;
        delete head;
        head = next;
    }
    cout << "[3] 모든 노드를 delete했습니다.\n";

    /* unique_ptr는 자신이 가리키는 객체를 범위를 벗어날 때 자동으로 delete하는 포인터입니다.
     * delete를 빠뜨릴 걱정이 없어서, C++ Core Guidelines도 new와 delete를 직접 쓰는 대신 이런 방식을 권합니다.
     * 자료구조를 처음 공부할 때는 메모리가 어떻게 오가는지 보기 위해 new와 delete로 먼저 익히는 편이 좋습니다. */
    {
        unique_ptr<Node> owner = make_unique<Node>(Node{99, nullptr});
        cout << "[4] unique_ptr가 가리키는 노드의 data: " << owner->data << '\n';
    }
    cout << "    블록을 벗어나면서 노드가 자동으로 해제되었습니다.\n";

    return 0;
}

/*
 * Input  : 없음 (원소 5개짜리 배열과 노드 3개를 실행 중에 만듭니다)
 * Output :
 *   [1] new int[5]()로 만든 배열: 0 0 0 0 0
 *   [2] 연결 리스트: 30 20 10
 *   [3] 모든 노드를 delete했습니다.
 *   [4] unique_ptr가 가리키는 노드의 data: 99
 *       블록을 벗어나면서 노드가 자동으로 해제되었습니다.
 */
