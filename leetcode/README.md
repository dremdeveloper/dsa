# leetcode

책의 장마다 연습하기 좋은 LeetCode 문제를 3개씩 골라 풀었습니다.

Easy와 Medium 문제만 골랐고, 장에서 배운 자료구조나 알고리즘이 풀이의 핵심이 되는 문제를 우선했습니다.

## 폴더 구성

```text
leetcode/
├── 02장_자료구조를_위한_C언어_문법/
│   ├── README.md                    이 장의 문제 목록과 추천한 이유
│   └── running_sum_of_1d_array/
│       ├── README.md                문제 요약
│       ├── hint.md                  풀이 방향, 함정, 복잡도
│       ├── solution.c
│       ├── Solution.java
│       └── solution.py
└── ...
```

문제 폴더 이름은 LeetCode 문제 이름을 소문자와 밑줄로 쓴 것입니다. 문제 번호는 장 README의 표에 있습니다.

문제 폴더의 README.md에는 문제 요약만 있습니다.

이 방법을 고른 근거, 함정, 문제가 요구하는 복잡도, 우리 코드의 복잡도는 풀이의 힌트가 되므로 hint.md에 따로 두었습니다. 함정이 없는 문제는 그 항목을 비워 두었습니다. 직접 풀어 본 뒤에 열어 보세요.

표의 문제 번호를 누르면 LeetCode 문제로 바로 갑니다.

## 장별 문제

| 장 | 문제 |
|---|---|
| [02장_자료구조를_위한_C언어_문법](02장_자료구조를_위한_C언어_문법/README.md) | [1480](https://leetcode.com/problems/running-sum-of-1d-array/), [344](https://leetcode.com/problems/reverse-string/), [1672](https://leetcode.com/problems/richest-customer-wealth/) |
| [03장_배열의_활용](03장_배열의_활용/README.md) | [88](https://leetcode.com/problems/merge-sorted-array/), [189](https://leetcode.com/problems/rotate-array/), [238](https://leetcode.com/problems/product-of-array-except-self/) |
| [04장_연결_리스트](04장_연결_리스트/README.md) | [206](https://leetcode.com/problems/reverse-linked-list/), [21](https://leetcode.com/problems/merge-two-sorted-lists/), [19](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) |
| [05장_스택](05장_스택/README.md) | [20](https://leetcode.com/problems/valid-parentheses/), [155](https://leetcode.com/problems/min-stack/), [739](https://leetcode.com/problems/daily-temperatures/) |
| [06장_큐](06장_큐/README.md) | [933](https://leetcode.com/problems/number-of-recent-calls/), [232](https://leetcode.com/problems/implement-queue-using-stacks/), [622](https://leetcode.com/problems/design-circular-queue/) |
| [07장_트리](07장_트리/README.md) | [104](https://leetcode.com/problems/maximum-depth-of-binary-tree/), [102](https://leetcode.com/problems/binary-tree-level-order-traversal/), [98](https://leetcode.com/problems/validate-binary-search-tree/) |
| [08장_우선순위_큐와_힙](08장_우선순위_큐와_힙/README.md) | [1046](https://leetcode.com/problems/last-stone-weight/), [703](https://leetcode.com/problems/kth-largest-element-in-a-stream/), [215](https://leetcode.com/problems/kth-largest-element-in-an-array/) |
| [09장_정렬](09장_정렬/README.md) | [912](https://leetcode.com/problems/sort-an-array/), [75](https://leetcode.com/problems/sort-colors/), [56](https://leetcode.com/problems/merge-intervals/) |
| [10장_그래프](10장_그래프/README.md) | [1971](https://leetcode.com/problems/find-if-path-exists-in-graph/), [200](https://leetcode.com/problems/number-of-islands/), [207](https://leetcode.com/problems/course-schedule/) |
| [11장_최단_경로](11장_최단_경로/README.md) | [743](https://leetcode.com/problems/network-delay-time/), [787](https://leetcode.com/problems/cheapest-flights-within-k-stops/), [1334](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) |
| [12장_백트래킹](12장_백트래킹/README.md) | [78](https://leetcode.com/problems/subsets/), [46](https://leetcode.com/problems/permutations/), [39](https://leetcode.com/problems/combination-sum/) |
| [13장_해시](13장_해시/README.md) | [1](https://leetcode.com/problems/two-sum/), [217](https://leetcode.com/problems/contains-duplicate/), [706](https://leetcode.com/problems/design-hashmap/) |
| [14장_동적_계획법](14장_동적_계획법/README.md) | [70](https://leetcode.com/problems/climbing-stairs/), [198](https://leetcode.com/problems/house-robber/), [322](https://leetcode.com/problems/coin-change/) |
| [15장_그리디](15장_그리디/README.md) | [455](https://leetcode.com/problems/assign-cookies/), [860](https://leetcode.com/problems/lemonade-change/), [435](https://leetcode.com/problems/non-overlapping-intervals/) |

## 풀이 코드 쓰는 법

풀이는 LeetCode 제출 창에 그대로 붙여 넣는 형식입니다.

`main` 함수가 없으므로 내 컴퓨터에서 실행하려면 `main`을 직접 만들어 함수를 호출합니다. `ListNode`, `TreeNode`처럼 LeetCode가 미리 정의해 두는 구조체는 풀이 파일에 주석으로만 적었습니다.

LeetCode 제출 창에서 언어는 C, Java, Python3를 고릅니다.

풀이는 모두 문제의 예제 입력과 경계 입력으로 실행해 확인했습니다. C는 `gcc -std=c99 -Wall -Wextra -fsanitize=address,undefined`, Java는 Java 11, Python은 3.8 이상 기준입니다.

## 푸는 순서

장 README의 표에 적은 순서대로 풀기를 권합니다. 앞 문제에서 쓴 방법을 뒤 문제가 이어받도록 골랐습니다.

막히면 바로 hint.md를 보지 말고 [시뮬레이션 프롬프트](../prompts/ds-simulator/README.md)로 예제 입력을 한 단계씩 따라가 봅니다.
