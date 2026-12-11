# 바로바로 자료구조 알고리즘 C언어 편

<img src="assets/cover.jpg" alt="바로바로 자료구조 알고리즘 C언어 편 표지" width="180" align="right">

『바로바로 자료구조 알고리즘 C언어 편』(박경록 지음, 골든래빗) 독자용 저장소입니다.

책은 C 문법을 따로 설명하지 않습니다. 그래서 책을 읽다가 막히는 문법을 찾아보는 예제와, AI에게 붙여 넣어 공부하는 프롬프트를 이 저장소에 모았습니다.

## 구성

```text
barobaro_dsa/
├── syntax/              문법 예제 (주제 24개를 C, Python, C++, Java로 작성)
│   ├── c/
│   ├── python/
│   ├── cpp/
│   └── java/
├── prompts/             AI에게 붙여 넣어 쓰는 공부용 프롬프트
│   ├── syntax-tutor/    C 문법이 막혔을 때 (16개)
│   └── ds-simulator/    자료구조가 움직이는 과정을 따라갈 때 (16개)
├── leetcode/            장별 추천 LeetCode 문제와 C, Java, Python 풀이 (14개 장, 42문제)
├── examples/            책 본문의 완성 코드 예제와 C++, Java, Python 버전 (14개 장, 61개)
└── assets/              README에 쓰는 이미지
```

폴더마다 README가 있고, 그 폴더의 파일 목록과 쓰는 방법을 적어 두었습니다.

## 시작하기

```bash
git clone https://github.com/dremdeveloper/barobaro_dsa.git
cd barobaro_dsa/syntax/c
gcc -Wall -Wextra -o 07_array 07_array.c
./07_array
```

예제는 C99, Python 3.8, C++17, Java 11 이상에서 실행됩니다.

언어별 설치와 실행 방법은 [syntax/README.md](syntax/README.md)에 있습니다.

프롬프트는 파일을 열어 `## 프롬프트` 아래 코드 블록을 복사하고, `{ }` 부분만 내 코드와 값으로 바꿔 씁니다.

ChatGPT, Claude, Gemini 같은 대화형 AI라면 어디에 붙여 넣어도 됩니다.

## 막혔을 때 찾아갈 곳

| 상황 | 볼 곳 |
|---|---|
| 책 예제에 모르는 C 문법이 나왔다 | [syntax/c](syntax/c/README.md)에서 같은 주제 파일 |
| C 코드를 파이썬이나 자바와 비교해 보고 싶다 | [syntax](syntax/README.md)의 주제별 목록 |
| 책 예제를 C++, Java, Python으로도 보고 싶다 | [examples](examples/README.md)의 장별 폴더 |
| 코드 한 줄이 이해되지 않는다 | [막힌 줄 설명받기](prompts/syntax-tutor/01-explain-line.md) |
| 컴파일 오류 메시지를 모르겠다 | [오류 메시지 해석하기](prompts/syntax-tutor/02-read-error.md) |
| 실행하면 Segmentation fault로 멈춘다 | [실행 중에 멈춘 원인 찾기](prompts/syntax-tutor/05-runtime-crash.md) |
| `Node **head` 같은 선언이 읽히지 않는다 | [복잡한 선언 읽기](prompts/syntax-tutor/06-read-declaration.md) |
| 자료구조가 머릿속에 그려지지 않는다 | [연산 순서대로 그려 보기](prompts/ds-simulator/01-operations.md) |
| 내가 짠 코드가 맞는지 모르겠다 | [내가 짠 코드 검토받기](prompts/syntax-tutor/11-review-my-code.md) |
| AI가 짜 준 코드를 그대로 써도 될지 모르겠다 | [AI가 짜 준 코드를 내 것으로 만들기](prompts/syntax-tutor/16-own-ai-code.md) |
| 장을 다 읽고 연습 문제를 더 풀고 싶다 | [leetcode](leetcode/README.md)의 장별 문제 |

나머지 프롬프트는 [syntax-tutor](prompts/syntax-tutor/README.md)와 [ds-simulator](prompts/ds-simulator/README.md)의 목록에서 상황별로 찾습니다.

## 질문과 오류 제보

책 내용과 예제에 대한 질문은 [카카오톡 오픈채팅방](https://open.kakao.com/o/gX0WnTCf)에서 받습니다.

예제 코드의 오류나 오탈자는 [Issues](https://github.com/dremdeveloper/barobaro_dsa/issues)에 남겨 주세요.

## 저자

박경록

- 블로그: [친절한 AI개발자](https://kyungrokpark.tistory.com/)
- 링크드인: [linkedin.com/in/ultrasuperrok](https://www.linkedin.com/in/ultrasuperrok/)
- 다른 책: [교보문고 저자 페이지](https://store.kyobobook.co.kr/person/detail/1112299903)
- 메일: ultrasuperrok@gmail.com
