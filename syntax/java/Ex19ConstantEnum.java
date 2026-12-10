/*
 * Author : 박경록
 * Topic  : 19 상수와 열거형 - static final 상수, 필드와 메서드를 가진 enum, values와 ordinal, 방향 회전 시뮬레이션
 */
public class Ex19ConstantEnum {
    /* static final을 붙인 필드는 한 번 정하면 바꿀 수 없는 상수입니다. 이름은 대문자와 밑줄로 짓는 것이 관례입니다. */
    static final int CAPACITY = 5;
    static final int MAX_SCORE = 100;

    /* 자바의 enum은 그 자체가 클래스라서 필드와 생성자, 메서드를 가질 수 있습니다. 방향마다 행과 열의 변화량과
     * 이름을 함께 넣어 두면, 다른 배열을 인덱스로 찾아볼 필요 없이 d.dr처럼 바로 꺼내 쓸 수 있습니다. */
    enum Direction {
        UP(-1, 0, "위"), RIGHT(0, 1, "오른쪽"), DOWN(1, 0, "아래"), LEFT(0, -1, "왼쪽");

        final int dr;
        final int dc;
        final String label;

        Direction(int dr, int dc, String label) {
            this.dr = dr;
            this.dc = dc;
            this.label = label;
        }

        /* values()는 선언한 순서대로 모든 값을 담은 배열을, ordinal()은 그 순서(0부터)를 돌려줍니다.
         * 시계 방향 순서로 선언했으므로 오른쪽 돌기는 (ordinal + 1) % 4, 왼쪽 돌기는 (ordinal + 3) % 4입니다. */
        Direction turnRight() {
            return values()[(ordinal() + 1) % 4];
        }

        Direction turnLeft() {
            return values()[(ordinal() + 3) % 4];
        }
    }

    public static void main(String[] args) {
        int[] stack = new int[CAPACITY];
        System.out.println("[1] CAPACITY = " + CAPACITY + ", stack.length = " + stack.length + ", MAX_SCORE = " + MAX_SCORE);

        /* 명령 F는 한 칸 앞으로, R은 오른쪽으로 돌기, L은 왼쪽으로 돌기입니다. */
        Direction d = Direction.UP;
        int r = 2, c = 2;
        System.out.println("\n[2] 방향 회전 시뮬레이션 (시작 (2, 2), " + d.label + "쪽)");
        for (char command : "FRFFLF".toCharArray()) {
            if (command == 'F') {
                r += d.dr;
                c += d.dc;
            } else if (command == 'R') {
                d = d.turnRight();
            } else if (command == 'L') {
                d = d.turnLeft();
            }
            System.out.println(command + ": 위치 (" + r + ", " + c + "), 방향 " + d.label);
        }

        /* enum은 switch에 바로 쓸 수 있고, case에는 Direction.을 붙이지 않고 이름만 적습니다. */
        String axis;
        switch (d) {
            case UP:
            case DOWN:
                axis = "세로";
                break;
            default:
                axis = "가로";
        }
        System.out.println("\n[3] 마지막 방향 " + d + "(" + d.ordinal() + "번)은 " + axis + " 방향입니다");
    }
}

/*
 * Input  : 없음 (코드 안의 명령 문자열 "FRFFLF"를 사용합니다)
 * Output :
 *   [1] CAPACITY = 5, stack.length = 5, MAX_SCORE = 100
 *
 *   [2] 방향 회전 시뮬레이션 (시작 (2, 2), 위쪽)
 *   F: 위치 (1, 2), 방향 위
 *   R: 위치 (1, 2), 방향 오른쪽
 *   F: 위치 (1, 3), 방향 오른쪽
 *   F: 위치 (1, 4), 방향 오른쪽
 *   L: 위치 (1, 4), 방향 위
 *   F: 위치 (0, 4), 방향 위
 *
 *   [3] 마지막 방향 UP(0번)은 세로 방향입니다
 */
