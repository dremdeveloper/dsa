// offset_array.c를 Java로 옮긴 코드입니다.
public class OffsetArray {
    static final int GRID_SIZE = 5;
    static final int DIR_COUNT = 8;

    // ❶ 좌표를 나타낼 클래스 (배열 관례상 y, x 순서)
    static class Point {
        int y;
        int x;

        Point(int y, int x) {
            this.y = y;
            this.x = x;
        }
    }

    // ❷ 해당 좌표가 배열 내 범위인지 확인
    static boolean isValid(int y, int x) {
        return (y >= 0 && y < GRID_SIZE && x >= 0 && x < GRID_SIZE);
    }

    public static void main(String[] args) {
        Point cur = new Point(0, 2);    // y=0 (맨 위), x=2 (중앙)

        // ❸ 8방향 오프셋
        int[] dy = {-1, -1, -1, 0, 1, 1,  1,  0};
        int[] dx = {-1,  0,  1, 1, 1, 0, -1, -1};

        String[] dirName = {"NW", "N ", "NE", "E ", "SE", "S ", "SW", "W "};

        System.out.printf("Pos: (y=%d, x=%d) / Grid: %dx%d%n", cur.y, cur.x, GRID_SIZE, GRID_SIZE);
        System.out.println("----------------------------------");
        System.out.println("Dir  Offset    Next     Check");
        System.out.println("----------------------------------");

        // ❹ 현재좌표 기준 주변 8방향을 순회
        for (int i = 0; i < DIR_COUNT; i++) {
            int ny = cur.y + dy[i];
            int nx = cur.x + dx[i];

            System.out.printf("%s   (%2d,%2d) -> (%2d,%2d) ", dirName[i], dy[i], dx[i], ny, nx);
            if (isValid(ny, nx)) {
                System.out.println("[OK]");
            } else {
                System.out.println("[OUT]");
            }
        }
        System.out.println("----------------------------------");
    }
}
