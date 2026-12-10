/*
 * Author : 박경록
 * Topic  : 11 포인터와 참조 - 포인터, 참조(&), nullptr, 포인터와 참조의 차이
 */
#include <iostream>

using namespace std;

int main()
{
    int value = 10;

    /* 포인터는 C와 똑같이 씁니다. &value는 value의 주소, *p는 p가 가리키는 칸의 값입니다. */
    int *p = &value;
    *p = 20;
    cout << "[1] 포인터로 값 바꾸기: value = " << value << '\n';

    /* 참조는 이미 있는 변수에 붙이는 또 하나의 이름(별명)입니다. ref를 바꾸면 value가 바뀝니다.
     * 포인터와 달리 *를 붙이지 않고 변수처럼 쓰며, 선언할 때 반드시 대상을 정해야 합니다. */
    int &ref = value;
    ref = 30;
    cout << "[2] 참조로 값 바꾸기: value = " << value << '\n';
    cout << "    &ref와 &value가 같은가: " << (&ref == &value ? "예" : "아니오") << '\n';

    /* 포인터는 나중에 다른 변수를 가리키게 바꿀 수 있지만, 참조는 한 번 정한 대상을 바꿀 수 없습니다.
     * ref = other는 "ref가 other를 가리키게 하라"가 아니라 "value에 other의 값을 넣어라"라는 뜻입니다. */
    int other = 99;
    p = &other;
    ref = other;
    cout << "[3] p = &other 후 *p = " << *p << '\n';
    cout << "    ref = other 후 value = " << value << " (value에 99가 복사되었습니다)\n";

    /* C++에서는 NULL 대신 nullptr를 씁니다. NULL은 0과 구별이 안 되는 경우가 있지만 nullptr는 포인터 전용 값입니다.
     * 연결 리스트와 트리에서 "다음 노드 없음"을 nullptr로 표시합니다. */
    int *empty = nullptr;
    cout << "[4] empty == nullptr: " << (empty == nullptr ? "예" : "아니오") << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안의 변수 value = 10, other = 99를 사용합니다)
 * Output :
 *   [1] 포인터로 값 바꾸기: value = 20
 *   [2] 참조로 값 바꾸기: value = 30
 *       &ref와 &value가 같은가: 예
 *   [3] p = &other 후 *p = 99
 *       ref = other 후 value = 99 (value에 99가 복사되었습니다)
 *   [4] empty == nullptr: 예
 */
