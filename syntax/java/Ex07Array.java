/*
 * Author : 박경록
 * Topic  : 07 배열 - 선언과 기본값, length, 범위 검사, 중간에 끼워 넣는 비용
 */
import java.util.Arrays;

public class Ex07Array {
    public static void main(String[] args) {
        int[] scores = {90, 72, 85, 60, 100};

        /* 자바 배열은 길이를 length로 알 수 있습니다. C처럼 길이를 따로 넘기지 않아도 됩니다.
         * 크기는 만들 때 정해지고 바꿀 수 없다는 점은 C 배열과 같습니다. */
        int total = 0;
        for (int score : scores) {
            total += score;
        }
        System.out.println("[1] 원소 개수: " + scores.length + ", 합계: " + total);
        System.out.println("    Arrays.toString: " + Arrays.toString(scores));

        /* new int[5]로 만든 배열은 0으로 채워집니다. 객체 배열이면 null로 채워집니다.
         * C에서 초기값 없이 선언한 지역 배열에 쓰레기 값이 들어 있는 것과 다른 점입니다. */
        int[] counts = new int[5];
        String[] names = new String[2];
        System.out.println("\n[2] 기본값: " + Arrays.toString(counts) + ", " + Arrays.toString(names));

        /* 범위를 벗어난 인덱스에 접근하면 ArrayIndexOutOfBoundsException이 발생합니다.
         * C는 이 검사를 하지 않아서 오류 없이 다른 메모리를 읽거나 덮어씁니다. */
        try {
            System.out.println(scores[5]);
        } catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("\n[3] scores[5] 접근: " + e.getMessage());
        }

        /* 배열 중간에 값을 끼워 넣으려면 그 뒤의 원소를 한 칸씩 뒤로 옮겨 자리를 만들어야 합니다.
         * System.arraycopy는 이 옮기는 일을 한 번에 해 주지만, 옮기는 원소 수만큼 시간이 드는 것은 같아서 O(n)입니다.
         * 2차원 배열은 08번 파일에서 다룹니다. */
        int[] list = new int[6];
        System.arraycopy(new int[]{10, 20, 30, 40, 50}, 0, list, 0, 5);
        int size = 5;
        int moved = size - 1;
        System.arraycopy(list, 1, list, 2, moved);
        list[1] = 77;
        size++;
        System.out.println("\n[4] 1번 자리에 77 끼워 넣기 (뒤로 옮긴 원소 " + moved + "개): "
                + Arrays.toString(Arrays.copyOf(list, size)));
    }
}

/*
 * Input  : 없음 (코드 안의 scores 배열 {90, 72, 85, 60, 100}과 list 배열 {10, 20, 30, 40, 50}을 사용합니다)
 * Output :
 *   [1] 원소 개수: 5, 합계: 407
 *       Arrays.toString: [90, 72, 85, 60, 100]
 *
 *   [2] 기본값: [0, 0, 0, 0, 0], [null, null]
 *
 *   [3] scores[5] 접근: Index 5 out of bounds for length 5
 *
 *   [4] 1번 자리에 77 끼워 넣기 (뒤로 옮긴 원소 4개): [10, 77, 20, 30, 40, 50]
 */
