/*
 * Author : 박경록
 * Topic  : 20 제네릭 - 함수 템플릿, 클래스 템플릿으로 만든 스택, 자료형 검사는 컴파일할 때
 */
#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

using namespace std;

/* 템플릿은 자료형을 매개변수처럼 받아, 쓰는 곳에서 정한 자료형으로 컴파일러가 코드를 만들어 내는 문법입니다.
 * max_of<int>와 max_of<string>은 컴파일할 때 각각 따로 만들어지므로 C의 void *와 달리 자료형 검사가 그대로 이루어집니다.
 * T에 < 연산이 없는 자료형을 넣으면 컴파일 오류가 납니다. */
template <typename T>
T max_of(const vector<T> &items)
{
    T best = items[0];
    for (const T &item : items) {
        if (best < item) {
            best = item;
        }
    }
    return best;
}

/* 클래스 템플릿으로 어떤 자료형이든 담는 스택을 만듭니다. 표준 라이브러리의 vector<T>, stack<T>도 이렇게 만들어져 있습니다. */
template <typename T>
class Stack {
public:
    void push(const T &item) { items.push_back(item); }

    T pop()
    {
        if (items.empty()) {
            throw out_of_range("빈 스택에서 pop을 호출했습니다");
        }
        T top = items.back();
        items.pop_back();
        return top;
    }

    bool empty() const { return items.empty(); }

private:
    vector<T> items;
};

int main()
{
    cout << "[1] 함수 템플릿\n";
    cout << "int    : " << max_of(vector<int>{7, 42, 3, 19}) << '\n';
    cout << "double : " << max_of(vector<double>{9.5, 3.25, 12.75}) << '\n';
    cout << "string : " << max_of(vector<string>{"lee", "park", "kim"}) << '\n';

    Stack<int> numbers;
    numbers.push(1);
    numbers.push(2);
    Stack<string> words;
    words.push("data");
    words.push("structure");
    cout << "\n[2] 클래스 템플릿\n";
    cout << "Stack<int>에서 꺼낸 값   : " << numbers.pop() << '\n';
    cout << "Stack<string>에서 꺼낸 값: " << words.pop() << '\n';

    /* Stack<int>에 문자열을 넣는 numbers.push("hello")는 컴파일 단계에서 오류가 납니다.
     * 파이썬의 타입 힌트와 달리 잘못된 자료형이 실행까지 가지 못합니다. */
    Stack<pair<int, string>> pairs;
    pairs.push({92, "kim"});
    pair<int, string> top = pairs.pop();
    cout << "Stack<pair<int, string>>에서 꺼낸 값: (" << top.first << ", " << top.second << ")\n";

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 함수 템플릿
 *   int    : 42
 *   double : 12.75
 *   string : park
 *
 *   [2] 클래스 템플릿
 *   Stack<int>에서 꺼낸 값   : 2
 *   Stack<string>에서 꺼낸 값: structure
 *   Stack<pair<int, string>>에서 꺼낸 값: (92, kim)
 */
