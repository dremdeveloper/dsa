/*
 * Author : 박경록
 * Topic  : 13 구조체와 클래스 - 생성자, 멤버 함수, struct와 class의 차이, 노드 구조체
 */
#include <iostream>
#include <string>

using namespace std;

/* C++의 구조체에는 C 구조체와 달리 생성자와 멤버 함수를 넣을 수 있습니다.
 * struct와 class는 거의 같고, 멤버의 기본 접근 권한만 다릅니다(struct는 public, class는 private).
 * 자료구조 노드처럼 값을 묶는 용도에는 struct를 쓰는 경우가 많습니다. */
struct Student {
    string name;
    int score;

    void print() const
    {
        cout << name << ": " << score << "점\n";
    }
};

/* C와 달리 구조체 안에서도 struct를 붙이지 않고 Node라는 이름을 바로 씁니다.
 * 생성자를 만들어 두면 Node n(10)이나 new Node(10)처럼 값을 넣으면서 노드를 만듭니다. */
struct Node {
    int data;
    Node *next;

    Node(int data, Node *next = nullptr) : data(data), next(next) {}
};

int main()
{
    Student a{"Kim", 90};
    cout << "[1] 멤버 함수 호출\n";
    a.print();

    /* C와 같이 구조체끼리 대입하면 멤버가 복사됩니다. string 멤버도 내용이 복사됩니다. */
    Student b = a;
    b.score = 0;
    cout << "\n[2] 구조체를 대입하면 멤버가 복사됩니다\n";
    a.print();
    b.print();

    Node n3(30);
    Node n2(20, &n3);
    Node n1(10, &n2);

    cout << "\n[3] 노드 연결과 순회\n";
    for (Node *cur = &n1; cur != nullptr; cur = cur->next) {
        if (cur->next != nullptr) {
            cout << "data = " << cur->data << ", next가 가리키는 노드의 data = " << cur->next->data << '\n';
        } else {
            cout << "data = " << cur->data << ", next = nullptr (마지막 노드)\n";
        }
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안의 학생 Kim 90점과 노드 10, 20, 30을 사용합니다)
 * Output :
 *   [1] 멤버 함수 호출
 *   Kim: 90점
 *
 *   [2] 구조체를 대입하면 멤버가 복사됩니다
 *   Kim: 90점
 *   Kim: 0점
 *
 *   [3] 노드 연결과 순회
 *   data = 10, next가 가리키는 노드의 data = 20
 *   data = 20, next가 가리키는 노드의 data = 30
 *   data = 30, next = nullptr (마지막 노드)
 */
