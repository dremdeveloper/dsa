/*
 * Author : 박경록
 * Topic  : 22 오류 처리와 assert - throw와 try-catch, 표준 예외 클래스, optional로 값이 없음을 알리기, assert
 */
#include <cassert>
#include <iostream>
#include <optional>
#include <stdexcept>
#include <vector>

using namespace std;

class Stack {
public:
    explicit Stack(size_t capacity) : capacity_(capacity) {}

    /* 실패를 예외로 알리는 방법입니다. throw로 예외 객체를 던지면 함수는 그 자리에서 멈추고, 호출한 쪽의 catch가 받아 처리합니다.
     * out_of_range, overflow_error 같은 표준 예외 클래스는 what()으로 메시지를 돌려줍니다. */
    void push(int value)
    {
        if (items_.size() == capacity_) {
            throw overflow_error("스택이 가득 찼습니다");
        }
        items_.push_back(value);
    }

    /* 실패가 예외적인 상황이 아니라 자주 일어나는 상황이라면, optional로 "값이 있을 수도 없을 수도 있다"를 돌려주는 방법도 있습니다.
     * 값이 없으면 nullopt를 돌려주고, 받는 쪽은 if (result)로 값이 있는지 확인한 뒤 *result로 꺼냅니다. */
    optional<int> try_pop()
    {
        if (items_.empty()) {
            return nullopt;
        }
        int value = items_.back();
        items_.pop_back();
        return value;
    }

    size_t size() const { return items_.size(); }

private:
    vector<int> items_;
    size_t capacity_;
};

int main()
{
    Stack stack(3);
    cout << "[1] 크기 3인 스택에 네 번 넣기\n";
    for (int value = 1; value <= 4; value++) {
        try {
            stack.push(value);
            cout << "push(" << value << "): 성공\n";
        } catch (const exception &e) {
            cout << "push(" << value << "): 실패 (" << e.what() << ")\n";
        }
    }

    cout << "\n[2] optional로 네 번 꺼내기\n";
    for (int i = 0; i < 4; i++) {
        if (optional<int> result = stack.try_pop()) {
            cout << "pop: " << *result << '\n';
        } else {
            cout << "pop: 꺼낼 값이 없습니다\n";
        }
    }

    /* vector의 at()은 범위를 벗어나면 out_of_range를 던집니다. []는 검사하지 않으므로 예외가 나지 않고 다른 메모리를 읽습니다. */
    vector<int> v = {1, 2, 3};
    cout << "\n[3] 표준 라이브러리가 던지는 예외\n";
    try {
        cout << v.at(10) << '\n';
    } catch (const out_of_range &) {
        cout << "v.at(10): out_of_range\n";
    }

    /* assert는 조건이 거짓이면 프로그램을 멈춥니다. NDEBUG를 정의하고 컴파일하면 사라지므로, 실제로 일어날 수 있는 오류는
     * assert가 아니라 예외나 반환값으로 처리하고, assert는 구현하면서 세운 가정을 확인하는 데에만 씁니다. */
    assert(stack.size() == 0);
    cout << "\n[4] assert(stack.size() == 0)을 통과했습니다\n";

    return 0;
}

/*
 * Input  : 없음 (코드 안에서 1부터 4까지 넣고 네 번 꺼냅니다)
 * Output :
 *   [1] 크기 3인 스택에 네 번 넣기
 *   push(1): 성공
 *   push(2): 성공
 *   push(3): 성공
 *   push(4): 실패 (스택이 가득 찼습니다)
 *
 *   [2] optional로 네 번 꺼내기
 *   pop: 3
 *   pop: 2
 *   pop: 1
 *   pop: 꺼낼 값이 없습니다
 *
 *   [3] 표준 라이브러리가 던지는 예외
 *   v.at(10): out_of_range
 *
 *   [4] assert(stack.size() == 0)을 통과했습니다
 */
