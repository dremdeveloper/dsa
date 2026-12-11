# 622. Design Circular Queue

Medium, [LeetCode 문제](https://leetcode.com/problems/design-circular-queue/)

## 문제 요약

크기가 k로 정해진 원형 큐를 만듭니다.

enQueue(넣기), deQueue(꺼내기), Front(맨 앞 값), Rear(맨 뒤 값), isEmpty, isFull을 지원합니다. 넣기와 꺼내기는 성공하면 true, 꽉 찼거나 비어서 실패하면 false를 돌려줍니다. Front와 Rear는 큐가 비어 있으면 -1을 돌려줍니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

배열로 큐를 만들 때 꺼낸 앞쪽 칸을 그냥 버리면, 배열 끝에 닿은 뒤로는 앞이 비어 있어도 넣을 수 없습니다.

인덱스가 배열 끝을 지나면 `% capacity`로 0번 칸으로 돌아오게 하면 비어 있는 앞쪽 칸을 다시 씁니다. 이것이 원형 큐입니다.

원형 큐는 "비어 있음"과 "꽉 참"이 둘 다 front와 rear가 같은 칸을 가리키는 모양이 되어 구별이 어렵습니다. 이 문제를 피하려고 흔히 칸 하나를 비워 둡니다. 이 풀이는 대신 들어 있는 개수 `count`를 따로 두었습니다. 그러면 비어 있음은 `count == 0`, 꽉 참은 `count == capacity`로 바로 구별되고, k칸을 모두 씁니다.

맨 뒤 다음 칸은 `(front + count) % capacity`, 맨 뒤 값은 `(front + count - 1) % capacity`로 계산합니다.

</details>

<details>
<summary><b>함정</b></summary>

Rear를 구할 때 인덱스가 0에서 한 칸 뒤로 가는 경우를 조심합니다.

rear 인덱스를 따로 두고 `rear - 1`로 맨 뒤를 읽으면, rear가 0일 때 -1번 칸을 읽습니다. `(rear - 1 + capacity) % capacity`처럼 capacity를 더한 뒤 나눠야 합니다. 이 풀이는 front와 count로 계산하므로 음수가 나오지 않습니다.

Java와 Python 풀이에서 `Front`, `Rear`가 대문자로 시작하는 것은 LeetCode가 정한 메서드 이름이라 그대로 두었습니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 k는 큐의 크기로, 생성자에 넘겨받는 값입니다.

k는 최대 1,000이고 연산은 최대 3,000번입니다.

꺼낼 때마다 값을 앞으로 당기는 방식은 O(k)라서 이 제한에서는 통과하지만, 큐를 배열로 만드는 의미가 없습니다. 원형 큐로 만들면 모든 연산이 O(1)입니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 모든 연산이 O(1)입니다.

공간은 k칸 배열이라 O(k)입니다.

</details>
