/*
 * Author : 박경록
 * Topic  : 01 배열 - 선언과 기본값, length, 범위 검사, 2차원 배열, 행마다 길이가 다른 배열
 * Input  : 없음 (코드 안의 scores 배열 {90, 72, 85, 60, 100}과 2행 3열 grid 배열을 사용합니다)
 * Output :
 *   [1] 원소 개수: 5, 합계: 407
 *       Arrays.toString: [90, 72, 85, 60, 100]
 *
 *   [2] 기본값: [0, 0, 0, 0, 0], [null, null]
 *
 *   [3] scores[5] 접근: Index 5 out of bounds for length 5
 *
 *   [4] 2차원 배열
 *   [1, 0, 0]
 *   [0, 0, 6]
 *
 *   [5] 행마다 길이가 다른 배열: [[1], [2, 3], [4, 5, 6]]
 */
import java.util.Arrays;

public class Ex01Array {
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

        /* 자바의 2차원 배열은 "배열을 원소로 가진 배열"입니다. grid[0]과 grid[1]은 각각 따로 만들어진 1차원 배열이고,
         * C의 int grid[2][3]처럼 한 덩어리로 이어진 메모리가 아닙니다. */
        int[][] grid = new int[2][3];
        grid[0][0] = 1;
        grid[1][2] = 6;
        System.out.println("\n[4] 2차원 배열");
        for (int[] row : grid) {
            System.out.println(Arrays.toString(row));
        }

        /* 행이 따로 만들어지므로 행마다 길이를 다르게 할 수 있습니다. 그래프의 인접 리스트를 배열로 만들 때 이런 모양이 됩니다. */
        int[][] jagged = new int[3][];
        jagged[0] = new int[]{1};
        jagged[1] = new int[]{2, 3};
        jagged[2] = new int[]{4, 5, 6};
        System.out.println("\n[5] 행마다 길이가 다른 배열: " + Arrays.deepToString(jagged));
    }
}
