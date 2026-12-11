// subset_sum.c를 Java로 옮긴 코드입니다. 출력은 StringBuilder에 모았다가 한 번에 내보냅니다.
public class SubsetSum {
    static final int MAX = 100;
    static final int NIL = -1;
    static StringBuilder out = new StringBuilder();

    static int maxRemainingSum(int start, int N) {
        // ❶ 남은 숫자를 모두 선택했을 때의 최대 추가 합을 계산한다.
        if (start > N) {
            return 0;
        }

        return (start + N) * (N - start + 1) / 2;
    }

    static void printSubset(int[] selected, int selectedCount) {
        // ❷ 현재까지 선택한 부분집합을 출력한다.
        out.append("{ ");

        for (int i = 0; i < selectedCount; i++) {
            out.append(selected[i]).append(' ');
        }

        out.append("}\n");
    }

    static void backtrack(int start, int currentSum, int[] selected, int selectedCount, int N, int target) {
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

    static void subsetSum(int N, int target) {
        int[] selected = new int[MAX];

        if (N < 1 || N > MAX) {
            out.append("N은 1 이상 ").append(MAX).append(" 이하여야 합니다.\n");
            return;
        }
        for (int i = 0; i < MAX; i++) {
            selected[i] = NIL;
        }

        backtrack(1, 0, selected, 0, N, target);
    }

    public static void main(String[] args) {
        int N = 4;
        int target = 5;

        subsetSum(N, target);

        System.out.print(out);
    }
}
