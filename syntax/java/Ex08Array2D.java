/*
 * Author : 박경록
 * Topic  : 08 2차원 배열과 격자 - 배열의 배열, 행마다 길이가 다른 배열, 상하좌우 이웃과 범위 검사
 */
import java.util.Arrays;

public class Ex08Array2D {
    public static void main(String[] args) {
        /* 자바의 2차원 배열은 "배열을 원소로 가진 배열"입니다. 0은 길, 1은 벽인 3행 4열 지도입니다.
         * 행 수는 grid.length, 열 수는 grid[0].length입니다. */
        int[][] grid = {
            {0, 1, 0, 0},
            {0, 0, 0, 1},
            {1, 0, 1, 0},
        };
        int rows = grid.length;
        int cols = grid[0].length;
        System.out.println("[1] " + rows + "행 " + cols + "열 지도 (0은 길, 1은 벽)");
        for (int[] row : grid) {
            System.out.println(Arrays.toString(row));
        }

        /* grid[0], grid[1]은 각각 따로 만들어진 1차원 배열이라서 C의 int grid[3][4]처럼 한 덩어리로 이어진 메모리가 아니고,
         * 행마다 길이를 다르게 만들 수 있습니다. 정점마다 이웃 수가 다른 그래프의 인접 리스트를 배열로 만들 때 이런 모양이 됩니다. */
        int[][] jagged = new int[3][];
        jagged[0] = new int[]{1};
        jagged[1] = new int[]{0, 2};
        jagged[2] = new int[]{0, 1, 3};
        System.out.println("\n[2] 행마다 길이가 다른 배열: " + Arrays.deepToString(jagged));

        /* 상하좌우 이웃은 방향별 변화량 배열로 돌고, 지도 밖인지 먼저 검사한 뒤에 grid를 읽습니다.
         * 검사를 빠뜨리면 ArrayIndexOutOfBoundsException이 발생합니다. */
        int[] dr = {-1, 1, 0, 0};
        int[] dc = {0, 0, -1, 1};
        String[] names = {"위", "아래", "왼쪽", "오른쪽"};
        int[][] starts = {{1, 1}, {0, 0}};

        for (int s = 0; s < starts.length; s++) {
            int r = starts[s][0];
            int c = starts[s][1];
            int open = 0;
            System.out.println("\n[" + (s + 3) + "] (" + r + ", " + c + ")의 이웃");
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) {
                    System.out.println(names[d] + ": 지도 밖");
                    continue;
                }
                System.out.println(names[d] + ": (" + nr + ", " + nc + ") " + (grid[nr][nc] == 0 ? "길" : "벽"));
                if (grid[nr][nc] == 0) {
                    open++;
                }
            }
            System.out.println("갈 수 있는 이웃: " + open + "칸");
        }
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 3행 4열 지도를 사용합니다)
 * Output :
 *   [1] 3행 4열 지도 (0은 길, 1은 벽)
 *   [0, 1, 0, 0]
 *   [0, 0, 0, 1]
 *   [1, 0, 1, 0]
 *
 *   [2] 행마다 길이가 다른 배열: [[1], [0, 2], [0, 1, 3]]
 *
 *   [3] (1, 1)의 이웃
 *   위: (0, 1) 벽
 *   아래: (2, 1) 길
 *   왼쪽: (1, 0) 길
 *   오른쪽: (1, 2) 길
 *   갈 수 있는 이웃: 3칸
 *
 *   [4] (0, 0)의 이웃
 *   위: 지도 밖
 *   아래: (1, 0) 길
 *   왼쪽: 지도 밖
 *   오른쪽: (0, 1) 벽
 *   갈 수 있는 이웃: 1칸
 */
