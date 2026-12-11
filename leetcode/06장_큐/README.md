# 06장_큐

먼저 들어온 것을 먼저 꺼내는 큐를 직접 만들고 활용합니다.

큐를 써서 푸는 문제 하나, 스택으로 큐를 만드는 문제 하나, 배열로 원형 큐를 만드는 문제 하나를 골랐습니다. 뒤의 두 문제는 C로 자료구조를 직접 설계하는 연습이 됩니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [933. Number of Recent Calls](https://leetcode.com/problems/number-of-recent-calls/) | Easy | 오래된 것부터 버리는 상황이 큐와 맞아떨어지는 것을 확인합니다. 구간 경계를 포함하는지 따지는 연습도 됩니다. | [열기](number_of_recent_calls/) |
| 2 | [232. Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/) | Easy | 스택 두 개로 순서를 뒤집어 큐를 만듭니다. 분할 상환 O(1)이 무슨 뜻인지 이해하기 좋은 문제입니다. | [열기](implement_queue_using_stacks/) |
| 3 | [622. Design Circular Queue](https://leetcode.com/problems/design-circular-queue/) | Medium | 배열과 `%` 연산으로 원형 큐를 만듭니다. 비어 있음과 꽉 참을 구별하는 방법을 직접 정해야 합니다. | [열기](design_circular_queue/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [원형 큐 따라가기](../../prompts/ds-simulator/05-circular-queue.md): front와 rear가 움직이는 과정을 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
