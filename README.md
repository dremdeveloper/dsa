<div align="center">

<img src="assets/cover.jpg" alt="바로바로 자료구조 알고리즘 C언어 편 표지" width="260">

# 바로바로 자료구조 알고리즘 C언어 편

박경록 지음 · 골든래빗

<table>
  <tr>
    <td align="center" width="96">
      <a href="https://www.linkedin.com/in/ultrasuperrok/"><img src="https://cdn.jsdelivr.net/npm/devicon@2.18.0/icons/linkedin/linkedin-original.svg" width="40" height="40" alt="LinkedIn"><br><sub>링크드인</sub></a>
    </td>
    <td align="center" width="96">
      <a href="https://kyungrokpark.tistory.com/"><img src="https://cdn.simpleicons.org/tistory/000/fff" width="40" height="40" alt="Tistory"><br><sub>블로그</sub></a>
    </td>
    <td align="center" width="96">
      <a href="https://open.kakao.com/o/gX0WnTCf"><img src="https://cdn.simpleicons.org/kakaotalk" width="40" height="40" alt="KakaoTalk"><br><sub>오픈채팅</sub></a>
    </td>
    <td align="center" width="96">
      <a href="https://store.kyobobook.co.kr/person/detail/1112299903"><img src="assets/icons/book.svg" width="40" height="40" alt="저서"><br><sub>저서</sub></a>
    </td>
    <td align="center" width="96">
      <a href="mailto:ultrasuperrok@gmail.com"><img src="https://cdn.simpleicons.org/gmail" width="40" height="40" alt="Gmail"><br><sub>메일</sub></a>
    </td>
  </tr>
</table>

![C](https://img.shields.io/badge/C-C99%2B-00599C?logo=c&logoColor=white)
![Python](https://img.shields.io/badge/Python-3.8%2B-3776AB?logo=python&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Java](https://img.shields.io/badge/Java-11%2B-ED8B00?logo=openjdk&logoColor=white)

[문법 예제](syntax/) · [문법 튜터 프롬프트](prompts/syntax-tutor/) · [시뮬레이션 프롬프트](prompts/ds-simulator/) · [질문과 오류 제보](#질문과-오류-제보)

</div>

<br>

책에서는 C 문법을 따로 설명하지 않습니다. 그래서 책을 읽다가 막히는 문법을 바로 찾아볼 수 있는 예제와, AI에게 붙여 넣어 자료구조를 직접 움직여 보는 공부용 프롬프트를 이 저장소에 모았습니다.

## 들어 있는 것

| [문법 예제](syntax/) | [문법 튜터 프롬프트](prompts/syntax-tutor/) | [시뮬레이션 프롬프트](prompts/ds-simulator/) |
|:---|:---|:---|
| 24개 주제 × 4개 언어, 파일 96개 | 프롬프트 16개 | 프롬프트 16개 |
| 책에서 설명하지 않는 C 문법을 파이썬, C++, 자바 코드와 나란히 놓고 봅니다. 파일마다 맨 아래에 입력과 예상 출력이 있습니다. | 막힌 줄, 오류 메시지, 헷갈리는 문법을 AI에게 묻습니다. AI가 정답 대신 힌트와 확인 질문을 주도록 짜 두었습니다. | 연산마다 자료구조가 어떻게 바뀌는지 AI가 그림으로 보여 줍니다. 그림이 나오기 전에 다음 상태를 내가 먼저 맞혀 봅니다. |
| 먼저 볼 것: [언어별 안내와 주제 목록](syntax/README.md) | 먼저 볼 것: [01 막힌 줄 설명받기](prompts/syntax-tutor/01-explain-line.md) | 먼저 볼 것: [01 연산 순서대로 그려 보기](prompts/ds-simulator/01-operations.md) |

## 막혔을 때 여는 곳

| 이럴 때 | 여기를 엽니다 |
|---|---|
| 책 예제에 모르는 C 문법이 나왔다 | [syntax](syntax/) 폴더에서 같은 주제의 파일 |
| 코드 한 줄이 이해되지 않는다 | [막힌 줄 설명받기](prompts/syntax-tutor/01-explain-line.md) |
| 컴파일 오류 메시지를 모르겠다 | [오류 메시지 해석하기](prompts/syntax-tutor/02-read-error.md) |
| 실행하면 Segmentation fault로 멈춘다 | [실행 중에 멈춘 프로그램 원인 찾기](prompts/syntax-tutor/05-runtime-crash.md) |
| 자료구조가 머릿속에 그려지지 않는다 | [연산 순서대로 그려 보기](prompts/ds-simulator/01-operations.md) |
| 내 코드나 AI가 짜 준 코드가 맞는지 모르겠다 | [경계 입력 넣어 따라가기](prompts/ds-simulator/16-edge-case.md), [AI가 짜 준 코드를 내 것으로 만들기](prompts/syntax-tutor/16-own-ai-code.md) |

> [!TIP]
> 프롬프트는 모두 코드 블록 하나로 되어 있습니다. 통째로 복사해 `{ }` 부분만 내 코드와 값으로 바꾸면 ChatGPT, Claude, Gemini 등 대화형 AI 어디에나 붙여 넣어 쓸 수 있습니다.

## 예시: 줄 선 손님 10만 명을 처리하는 코드

AI에게 "줄 선 손님을 순서대로 처리하는 파이썬 코드"를 부탁하면 이런 코드가 나오기도 합니다.

```python
waiting = list(range(100_000))   # 손님 10만 명
while waiting:
    customer = waiting.pop(0)    # 맨 앞 손님을 꺼냅니다
```

결과는 맞지만 느립니다. 파이썬 리스트는 안쪽이 배열이라서 `pop(0)`으로 맨 앞을 꺼낼 때마다 남은 원소를 모두 한 칸씩 앞으로 당기고, 손님이 10만 명이면 당기는 횟수가 약 50억 번이 됩니다. 큐를 공부한 사람은 여기서 양쪽 끝을 O(1)에 꺼내는 `collections.deque`의 `popleft()`를 떠올립니다.

<details>
<summary>두 방법의 시간을 직접 재 보기</summary>

<br>

```python
import time
from collections import deque

n = 100_000

q = list(range(n))
start = time.perf_counter()
while q:
    q.pop(0)
print("list.pop(0)    :", round(time.perf_counter() - start, 3), "초")

d = deque(range(n))
start = time.perf_counter()
while d:
    d.popleft()
print("deque.popleft():", round(time.perf_counter() - start, 3), "초")
```

실행 환경마다 숫자는 다르지만, 원소 10만 개에서 `pop(0)`은 1초 안팎이 걸리고 `popleft()`는 0.01초도 걸리지 않습니다. n을 10배로 늘리면 `pop(0)` 쪽 시간은 약 100배로 늘어납니다.

</details>

AI가 내놓은 코드가 돌아가기만 하는 코드인지 실제로 써도 되는 코드인지는 사람이 가려야 하고, 그 기준이 자료구조와 알고리즘입니다. 이 저장소의 프롬프트를 AI가 답을 대신 내주는 쪽이 아니라 내가 먼저 예측하고 AI의 답을 확인하는 쪽으로 짠 것도 그래서입니다.

## AI의 답을 확인하는 방법

- 빈 입력, 원소가 하나뿐인 입력, 같은 값이 여러 개인 입력으로 직접 실행합니다. 자료구조 코드의 버그는 이런 가장자리에서 잘 드러납니다.
- C 코드는 `gcc -Wall -Wextra -g -fsanitize=address 파일이름.c`로 컴파일해서 실행합니다. 배열 범위를 넘거나 해제한 메모리를 다시 쓰면 그 자리에서 멈추고 줄 번호를 알려 줍니다. 윈도우에서는 WSL이나 비주얼 스튜디오의 `/fsanitize=address` 옵션을 씁니다.
- 시간 복잡도는 "반복문마다 근거를 들어 설명해 주세요"라고 다시 묻고, 위의 `pop(0)`처럼 함수 하나 안에 반복이 숨어 있지 않은지 봅니다.
- 설명이 미심쩍으면 "그 설명이 맞다면 이 코드는 무엇을 출력하나요?"라고 되묻고 실제 실행 결과와 비교합니다. 둘이 다르면 AI의 설명과 내 이해 중 하나는 틀린 것입니다.

## 질문과 오류 제보

책 내용과 예제에 대한 질문은 [카카오톡 오픈채팅방](https://open.kakao.com/o/gX0WnTCf)에서 받습니다. 예제 코드의 오류나 오탈자를 발견해 [Issues](https://github.com/dremdeveloper/barobaro_dsa/issues)에 남겨 주시면 확인하고 고치겠습니다.
