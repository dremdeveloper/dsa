/*
 * Author : 박경록
 * Topic  : 04 반복문 - for와 향상된 for, while, do-while, break와 continue, 레이블 break, 반복 횟수 세기
 */
public class Ex04Loop {
    public static void main(String[] args) {
        int[] arr = {4, 8, 15, 16, 23, 42};

        /* 향상된 for 문(for-each)은 배열이나 컬렉션의 원소를 처음부터 끝까지 꺼냅니다. 인덱스가 필요하면 일반 for 문을 씁니다. */
        StringBuilder sb = new StringBuilder();
        for (int x : arr) {
            sb.append(x).append(' ');
        }
        System.out.println("[1] 향상된 for: " + sb.toString().trim());

        /* n을 1이 될 때까지 2로 나누면 약 log2(n)번 돕니다. 이진 탐색의 반복 횟수입니다. */
        int n = 1000000;
        int steps = 0;
        while (n > 1) {
            n /= 2;
            steps++;
        }
        System.out.println("\n[2] while: 1000000을 2로 계속 나누면 " + steps + "번 만에 1이 됩니다");

        /* do-while은 조건을 나중에 검사하므로 적어도 한 번은 실행합니다. */
        int k = 10;
        do {
            System.out.println("\n[3] do-while: k = " + k + " (조건 k < 5가 거짓이어도 한 번 실행)");
            k++;
        } while (k < 5);

        /* 이중 반복문에서 break는 안쪽 반복만 끝냅니다. 바깥 반복까지 한 번에 끝내려면 바깥 for 문에 레이블을 붙이고
         * break 레이블이름으로 빠져나옵니다. 합이 target인 두 원소를 찾자마자 멈추는 예입니다. */
        int target = 31;
        String answer = "없음";
        search:
        for (int i = 0; i < arr.length; i++) {
            for (int j = i + 1; j < arr.length; j++) {
                if (arr[i] + arr[j] == target) {
                    answer = arr[i] + " + " + arr[j];
                    break search;
                }
            }
        }
        System.out.println("\n[4] 레이블 break: 합이 " + target + "인 두 수는 " + answer);

        sb.setLength(0);
        for (int x : arr) {
            if (x % 2 != 0) {
                continue;
            }
            sb.append(x).append(' ');
        }
        System.out.println("    continue로 홀수만 건너뛰기: " + sb.toString().trim());

        /* 서로 다른 두 원소의 쌍을 모두 보면 n(n-1)/2번 돌아 O(n²)이 됩니다. n이 10배면 반복은 약 100배입니다. */
        System.out.println("\n[5] 이중 반복문의 반복 횟수");
        for (int size : new int[]{10, 100, 1000}) {
            long count = 0;
            for (int i = 0; i < size; i++) {
                for (int j = i + 1; j < size; j++) {
                    count++;
                }
            }
            System.out.printf("n = %4d: %d번%n", size, count);
        }
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 향상된 for: 4 8 15 16 23 42
 *
 *   [2] while: 1000000을 2로 계속 나누면 19번 만에 1이 됩니다
 *
 *   [3] do-while: k = 10 (조건 k < 5가 거짓이어도 한 번 실행)
 *
 *   [4] 레이블 break: 합이 31인 두 수는 8 + 23
 *       continue로 홀수만 건너뛰기: 4 8 16 42
 *
 *   [5] 이중 반복문의 반복 횟수
 *   n =   10: 45번
 *   n =  100: 4950번
 *   n = 1000: 499500번
 */
