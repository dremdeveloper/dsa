# syntax-tutor

C 문법이 막혔을 때 AI에게 붙여 넣는 프롬프트 16개입니다. AI가 고친 코드나 정답을 먼저 주지 않고, 힌트와 확인 질문으로 내가 답을 찾게 짰습니다.

## 상황별 목록

### 읽다가 막혔을 때

| 파일 | 이럴 때 씁니다 |
|---|---|
| [01-explain-line.md](01-explain-line.md) | 예제 코드의 한 줄이 이해되지 않는다 |
| [03-compare-language.md](03-compare-language.md) | 파이썬이나 자바와 나란히 놓고 C 코드를 읽고 싶다 |
| [06-read-declaration.md](06-read-declaration.md) | `Node **head`, `int (*cmp)(...)` 같은 선언이 읽히지 않는다 |
| [07-confusing-pair.md](07-confusing-pair.md) | `char s[]`와 `char *s`처럼 비슷한 문법을 자꾸 바꿔 쓴다 |
| [15-library-function.md](15-library-function.md) | memset, qsort, realloc을 정확히 알고 쓰고 싶다 |

### 오류가 났을 때

| 파일 | 이럴 때 씁니다 |
|---|---|
| [02-read-error.md](02-read-error.md) | 컴파일 오류나 경고의 뜻을 모르겠다 |
| [05-runtime-crash.md](05-runtime-crash.md) | 실행하면 Segmentation fault로 멈춘다 |
| [13-undefined-behavior.md](13-undefined-behavior.md) | 내 컴퓨터에서는 맞는데 채점 사이트에서 틀린다 |

### 익혔는지 확인할 때

| 파일 | 이럴 때 씁니다 |
|---|---|
| [04-output-quiz.md](04-output-quiz.md) | 코드를 보고 실행 결과를 맞힐 수 있는지 보고 싶다 |
| [08-explain-back.md](08-explain-back.md) | 개념을 내 말로 설명할 수 있는지 보고 싶다 |
| [09-fill-blank.md](09-fill-blank.md) | 읽을 수는 있는데 직접 쓰려면 손이 안 움직인다 |
| [10-find-bug.md](10-find-bug.md) | 남의 코드에서 틀린 곳을 찾는 연습을 하고 싶다 |
| [12-chapter-check.md](12-chapter-check.md) | 새 장을 읽기 전에 필요한 문법을 점검하고 싶다 |

### 코드를 쓸 때

| 파일 | 이럴 때 씁니다 |
|---|---|
| [11-review-my-code.md](11-review-my-code.md) | 직접 구현한 자료구조가 맞는지 확신이 없다 |
| [14-input-format.md](14-input-format.md) | 알고리즘 문제의 입력을 읽는 코드에서 막힌다 |
| [16-own-ai-code.md](16-own-ai-code.md) | AI가 짜 준 코드를 쓰기 전에 내가 이해했는지 확인하고 싶다 |

처음이라면 01부터 써 봅니다. 파일 구성이 모두 같아서 하나를 써 보면 나머지도 바로 쓸 수 있습니다.

## 파일 구성

```text
# 번호. 이름        한두 줄 설명
## 프롬프트         복사해서 쓰는 부분. { }만 바꿔 넣음
## 예시             { }를 채운 프롬프트. 그대로 붙여 넣어 볼 수 있음
## 예상 답변        AI 답의 대략적인 모양
## (넣어 볼 값)     프롬프트에 바로 넣어 볼 값이나 자주 만나는 경우
## 확인하기         AI 답이 맞는지 직접 확인하는 방법
```

`{ }`에 넣을 내용이 짧은 파일은 예시를 따로 두지 않았습니다. 프롬프트에 적힌 기본값이 곧 예시입니다.

## 함께 보면 좋은 곳

- [../ds-simulator](../ds-simulator/README.md): 자료구조가 연산마다 어떻게 바뀌는지 따라가는 프롬프트
- [../../syntax](../../syntax/README.md): 프롬프트 답을 맞춰 볼 문법 예제
- [../README.md](../README.md): 프롬프트 쓰는 법과 AI 답이 이상할 때 되묻는 문장
