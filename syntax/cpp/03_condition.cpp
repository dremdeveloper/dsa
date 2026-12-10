/*
 * Author : 박경록
 * Topic  : 03 조건문 - if와 else if, switch와 break, 삼항 연산자, 조건 안에서 변수 선언하기
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

/* 위에서부터 차례로 검사해 처음으로 참인 곳 하나만 실행합니다. 큰 값부터 검사하면 범위의 한쪽 끝만 적어도 됩니다. */
string grade_of(int score)
{
    if (score >= 90) {
        return "A";
    } else if (score >= 80) {
        return "B";
    } else if (score >= 70) {
        return "C";
    }
    return "F";
}

int main()
{
    /* 아래의 for 문은 04번 파일에서 자세히 다룹니다. */
    cout << "[1] if와 else if\n";
    for (int score : {95, 83, 70, 42}) {
        cout << score << "점: " << grade_of(score) << '\n';
    }

    /* switch는 정수나 문자처럼 정수로 바꿀 수 있는 값에만 쓸 수 있고, string에는 쓸 수 없습니다.
     * case 끝에 break가 없으면 다음 case까지 이어서 실행됩니다. 'P'는 넣기, 'O'는 꺼내기입니다. */
    string commands = "PPPOOOX";
    vector<int> stack;
    const size_t capacity = 2;
    cout << "\n[2] switch로 명령 처리하기 (스택 크기 2)\n";
    for (char command : commands) {
        switch (command) {
        case 'P':
            if (stack.size() == capacity) {
                cout << "P: 가득 차서 넣지 못했습니다\n";
            } else {
                stack.push_back(1);
                cout << "P: 넣었습니다 (원소 " << stack.size() << "개)\n";
            }
            break;
        case 'O':
            if (stack.empty()) {
                cout << "O: 비어 있어서 꺼내지 못했습니다\n";
            } else {
                stack.pop_back();
                cout << "O: 꺼냈습니다 (원소 " << stack.size() << "개)\n";
            }
            break;
        default:
            cout << command << ": 알 수 없는 명령입니다\n";
        }
    }

    int a = 7, b = 12;
    cout << "\n[3] 삼항 연산자: " << a << ", " << b << " 중 큰 값은 " << (a > b ? a : b) << '\n';

    /* C++17부터는 if (초기화; 조건) 형태로 조건문 안에서만 쓰는 변수를 선언할 수 있습니다.
     * 변수가 if 블록 밖으로 새어 나가지 않아서, 찾기 결과를 잠깐 확인할 때 깔끔합니다. */
    vector<int> data = {4, 9, 2};
    cout << "\n[4] 조건 안에서 변수 선언하기\n";
    if (int last = data.back(); last % 2 == 0) {
        cout << "마지막 원소 " << last << "는 짝수입니다\n";
    } else {
        cout << "마지막 원소 " << last << "는 홀수입니다\n";
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 점수와 명령 문자열 "PPPOOOX"를 사용합니다)
 * Output :
 *   [1] if와 else if
 *   95점: A
 *   83점: B
 *   70점: C
 *   42점: F
 *
 *   [2] switch로 명령 처리하기 (스택 크기 2)
 *   P: 넣었습니다 (원소 1개)
 *   P: 넣었습니다 (원소 2개)
 *   P: 가득 차서 넣지 못했습니다
 *   O: 꺼냈습니다 (원소 1개)
 *   O: 꺼냈습니다 (원소 0개)
 *   O: 비어 있어서 꺼내지 못했습니다
 *   X: 알 수 없는 명령입니다
 *
 *   [3] 삼항 연산자: 7, 12 중 큰 값은 12
 *
 *   [4] 조건 안에서 변수 선언하기
 *   마지막 원소 2는 짝수입니다
 */
