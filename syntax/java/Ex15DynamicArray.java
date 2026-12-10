/*
 * Author : 박경록
 * Topic  : 15 동적 배열 - 배열을 직접 늘리기, ArrayList, 앞쪽 삭제 비용, ArrayDeque
 */
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Deque;
import java.util.List;

public class Ex15DynamicArray {
    /* 자바 배열은 크기를 바꿀 수 없으므로, 칸이 부족하면 Arrays.copyOf로 더 큰 배열을 만들어 원소를 옮깁니다.
     * C의 realloc과 같은 일을 직접 하는 셈입니다. 옮긴 원소 수를 세어 1칸씩 늘릴 때와 2배씩 늘릴 때를 비교합니다. */
    static long countMoves(int n, boolean doubleGrowth) {
        int[] data = new int[1];
        int size = 0;
        long moved = 0;
        for (int i = 0; i < n; i++) {
            if (size == data.length) {
                int newCapacity = doubleGrowth ? data.length * 2 : data.length + 1;
                data = Arrays.copyOf(data, newCapacity);
                moved += size;
            }
            data[size++] = i;
        }
        return moved;
    }

    public static void main(String[] args) {
        System.out.println("[1] 원소 n개를 넣는 동안 옮긴 원소 수");
        for (int n : new int[]{1000, 10000, 100000}) {
            System.out.printf("n = %6d | 1칸씩 늘리면 %10d번 | 2배씩 늘리면 %6d번%n",
                    n, countMoves(n, false), countMoves(n, true));
        }

        /* ArrayList는 위와 같은 일을 내부에서 해 주는 동적 배열입니다. OpenJDK에서는 칸이 부족할 때 약 1.5배로 늘립니다.
         * 기본형 int는 담을 수 없어서 Integer 객체로 감싸 담습니다(박싱). 원소마다 객체가 따로 만들어지므로
         * 같은 개수라면 int[]보다 메모리를 더 쓰고 느립니다. */
        List<Integer> list = new ArrayList<>();
        for (int i = 1; i <= 5; i++) {
            list.add(i * 10);
        }
        System.out.println("\n[2] ArrayList: " + list + ", size = " + list.size() + ", get(2) = " + list.get(2));

        /* list.remove(0)은 맨 앞 원소를 지운 뒤 뒤의 원소를 모두 한 칸씩 당기므로 O(n)입니다.
         * 앞에서 꺼내는 일이 잦은 대기열에는 양쪽 끝에서 O(1)로 넣고 꺼낼 수 있는 ArrayDeque를 씁니다. */
        Deque<String> waiting = new ArrayDeque<>(List.of("A", "B", "C", "D", "E"));
        System.out.println("\n[3] ArrayDeque로 대기열 처리");
        while (!waiting.isEmpty()) {
            String customer = waiting.pollFirst();
            System.out.println(customer + " 처리, 남은 사람 " + waiting);
        }
    }
}

/*
 * Input  : 없음 (원소 1000개, 10000개, 100000개를 차례로 넣어 보고, 원소 5개짜리 대기열을 처리합니다)
 * Output :
 *   [1] 원소 n개를 넣는 동안 옮긴 원소 수
 *   n =   1000 | 1칸씩 늘리면     499500번 | 2배씩 늘리면   1023번
 *   n =  10000 | 1칸씩 늘리면   49995000번 | 2배씩 늘리면  16383번
 *   n = 100000 | 1칸씩 늘리면 4999950000번 | 2배씩 늘리면 131071번
 *
 *   [2] ArrayList: [10, 20, 30, 40, 50], size = 5, get(2) = 30
 *
 *   [3] ArrayDeque로 대기열 처리
 *   A 처리, 남은 사람 [B, C, D, E]
 *   B 처리, 남은 사람 [C, D, E]
 *   C 처리, 남은 사람 [D, E]
 *   D 처리, 남은 사람 [E]
 *   E 처리, 남은 사람 []
 */
