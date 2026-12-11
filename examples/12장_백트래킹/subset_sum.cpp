// subset_sum.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX = 100;
const int NIL = -1;

int maxRemainingSum(int start, int N) {
    // ❶ 남은 숫자를 모두 선택했을 때의 최대 추가 합을 계산한다.
    if (start > N) {
        return 0;
    }

    return (start + N) * (N - start + 1) / 2;
}

void printSubset(const int selected[], int selectedCount) {
    // ❷ 현재까지 선택한 부분집합을 출력한다.
    cout << "{ ";

    for (int i = 0; i < selectedCount; i++) {
        cout << selected[i] << ' ';
    }

    cout << "}\n";
}

void backtrack(int start, int currentSum, int selected[], int selectedCount, int N, int target) {
    // ❸ 현재 합이 목푯값과 같으면 정답을 출력한다.
    if (currentSum == target) {
        printSubset(selected, selectedCount);
        return;
    }

    // ❹ 목푯값을 넘었거나 더 선택할 숫자가 없으면 종료한다.
    if (currentSum > target || start > N) {
        return;
    }

    // ❺ 남은 숫자를 모두 더해도 부족하면 가지치기한다.
    if (currentSum + maxRemainingSum(start, N) < target) {
        return;
    }

    // ❻ start부터 N까지 다음 선택 후보를 차례대로 시도한다.
    for (int num = start; num <= N; num++) {
        // ❼ 현재 후보부터는 목푯값을 초과하므로 반복을 끝낸다.
        if (currentSum + num > target) {
            break;
        }

        // ❽ 현재 숫자를 부분집합에 포함한다.
        selected[selectedCount] = num;

        // ❾ 다음 숫자부터 선택하도록 재귀 호출한다.
        backtrack(num + 1, currentSum + num, selected, selectedCount + 1, N, target);

        // ❿ 같은 단계의 다음 후보를 시도하기 위해 선택을 원복한다.
        selected[selectedCount] = NIL;
    }
}

void subsetSum(int N, int target) {
    int selected[MAX];

    if (N < 1 || N > MAX) {
        cout << "N은 1 이상 " << MAX << " 이하여야 합니다.\n";
        return;
    }
    for (int i = 0; i < MAX; i++) {
        selected[i] = NIL;
    }

    backtrack(1, 0, selected, 0, N, target);
}

int main() {
    int N = 4;
    int target = 5;

    subsetSum(N, target);

    return 0;
}
