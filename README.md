<div align="center">

<img src="assets/cover.jpg" alt="바로바로 자료구조 알고리즘 C언어 편 표지" width="300">

# 바로바로 자료구조 알고리즘 C언어 편

박경록 지음 | 골든래빗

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

</div>

『바로바로 자료구조 알고리즘 C언어 편』 독자를 위한 저장소입니다. 책에서는 C 문법을 따로 설명하지 않기 때문에, 책을 읽다가 막히는 문법을 바로 찾아볼 수 있는 예제와 AI를 튜터처럼 써서 자료구조를 직접 움직여 볼 수 있는 프롬프트를 이곳에 모았습니다.

## 이 저장소에 있는 것

| 위치 | 내용 | 이럴 때 엽니다 |
|---|---|---|
| [syntax](syntax/) | 자료구조와 알고리즘을 공부하는 데 필요한 문법 24가지를 C, 파이썬, C++, 자바로 나란히 작성한 예제 96개. 파일마다 맨 아래에 입력과 예상 출력이 있습니다 | 책 예제에서 낯선 C 문법을 만났을 때, 책을 읽기 전에 기초 문법을 훑어 두고 싶을 때 |
| [prompts/syntax-tutor](prompts/syntax-tutor/) | AI 문법 튜터 프롬프트 4개 (막힌 줄 설명, 오류 메시지 해석, 아는 언어와 비교, 실행 결과 맞히기) | 코드의 한 줄이 이해되지 않을 때, 컴파일 오류 메시지를 모르겠을 때 |
| [prompts/ds-simulator](prompts/ds-simulator/) | 자료구조 시뮬레이션 프롬프트 3개 (연산 그리기, 메모리 따라가기, 알고리즘 추적) | 연산을 할 때마다 자료구조가 어떻게 바뀌는지 그림으로 확인하고 싶을 때 |

프롬프트는 하나당 파일 하나이고, 파일마다 프롬프트의 목적, 이 프롬프트의 예상 결과, 프롬프트 순서로 적어 두었습니다. 전체 목록은 [prompts](prompts/) 폴더에 있습니다.

## 막혔을 때 어디를 보면 되는가

1. **C 문법이 낯설 때**는 [syntax](syntax/) 폴더에서 그 문법을 다루는 번호의 파일을 엽니다. 파이썬이나 자바를 먼저 배웠다면 그 언어 파일을 먼저 읽고 C 파일과 비교하는 편이 빠릅니다. 모든 파일 맨 아래 주석에 입력과 예상 출력을 적어 두었으니, 출력을 보기 전에 결과를 먼저 예측해 보고 실행해서 맞춰 보면 됩니다.
2. **코드 한 줄이 이해되지 않을 때**는 [막힌 줄 설명받기](prompts/syntax-tutor/01-explain-line.md) 프롬프트에 그 줄과 코드를 넣어 AI에게 묻습니다. AI가 코드를 고쳐 주는 대신 그 줄에 쓰인 문법만 설명하고, 마지막에 이해했는지 확인하는 질문을 하도록 범위를 좁혀 둔 프롬프트입니다.
3. **자료구조가 머릿속에 그려지지 않을 때**는 [연산 순서대로 그려 보기](prompts/ds-simulator/01-operations.md) 프롬프트에 원하는 값과 연산 순서를 넣습니다. AI가 그림을 보여 주기 전에 내가 먼저 다음 상태를 예측하게 되어 있어서, 어디를 잘못 알고 있었는지 바로 드러납니다.

## AI가 코드를 짜 주는데 자료구조를 왜 공부할까

AI에게 "줄 선 손님을 순서대로 처리하는 파이썬 코드"를 부탁하면 이런 코드를 받을 수 있습니다.

```python
waiting = list(range(100_000))   # 손님 10만 명
while waiting:
    customer = waiting.pop(0)    # 맨 앞 손님을 꺼냅니다
```

실행하면 결과는 맞습니다. 그런데 파이썬 리스트는 내부가 배열이라서, `pop(0)`으로 맨 앞을 꺼낼 때마다 뒤에 남은 원소를 전부 한 칸씩 앞으로 당깁니다. 손님이 n명이면 당기는 횟수가 n²에 비례해 늘어나고, 10만 명이면 약 50억 번입니다. 큐를 공부한 사람이라면 양쪽 끝에서 꺼내는 비용이 일정한 `collections.deque`를 떠올려 `popleft()`로 바꿉니다.

아래 코드로 직접 재 보면 차이가 분명합니다. 실행 환경마다 숫자는 다르지만 원소 10만 개 기준으로 `pop(0)`은 1초 가까이 걸리고 `popleft()`는 100분의 1초도 걸리지 않습니다. 원소 수를 10배로 늘리면 `pop(0)` 쪽 시간은 약 100배로 늘어납니다.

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

AI가 내놓은 코드가 그냥 돌아가는 코드인지, 실제로 써도 되는 코드인지는 사람이 가려야 합니다. 그 판단의 기준이 자료구조와 알고리즘이고, 이 저장소의 자료도 정답을 빨리 얻는 것보다 그 판단력을 기르는 데 맞춰 만들었습니다.

## AI의 답을 확인하는 방법

AI의 설명과 코드는 그럴듯해 보여도 틀릴 때가 있습니다. 아래 방법은 책을 공부하는 내내 쓸 수 있습니다.

| 확인할 것 | 방법 |
|---|---|
| 코드가 정말 맞는가 | 빈 입력, 원소가 하나뿐인 입력, 같은 값이 여러 개인 입력으로 직접 실행합니다. 자료구조 코드의 버그는 이런 경계에서 잘 드러납니다. |
| 메모리를 제대로 다루는가 (C) | `gcc -Wall -Wextra -g -fsanitize=address 파일이름.c`로 컴파일해서 실행합니다. AddressSanitizer는 배열 범위를 넘거나 이미 해제한 메모리를 다시 쓰는 순간 프로그램을 멈추고 문제가 생긴 줄 번호를 알려 주는 도구입니다. 리눅스와 macOS에서 쓸 수 있고, 비주얼 스튜디오에서는 프로젝트 속성에서 AddressSanitizer 사용을 켭니다. |
| 시간 복잡도가 맞는가 | AI에게 "이 코드의 시간 복잡도를 반복문마다 근거를 들어 설명해 주세요"라고 묻고, 그 설명이 실제 반복문 구조와 맞는지 따져 봅니다. 위의 `pop(0)`처럼 메서드 하나 안에 반복이 숨어 있는 경우를 특히 조심합니다. |
| 설명이 맞는가 | "그 설명이 맞다면 이 코드를 실행했을 때 무엇이 출력되나요?"라고 되묻고, 실제로 실행해서 비교합니다. 예측과 실행 결과가 다르면 AI의 설명과 내 이해 중 하나는 틀린 것입니다. |

## 질문과 오류 제보

책 내용과 예제에 대한 질문은 [카카오톡 오픈채팅방](https://open.kakao.com/o/gX0WnTCf)에서 받습니다. 예제 코드의 오류나 오탈자를 발견하면 이 저장소의 [Issues](https://github.com/dremdeveloper/dsa/issues)에 남겨 주시면 확인하겠습니다.
