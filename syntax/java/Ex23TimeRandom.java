/*
 * Author : 박경록
 * Topic  : 23 시간 측정과 난수 - Random과 씨앗 값, System.nanoTime으로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기
 */
import java.util.Arrays;
import java.util.Random;

public class Ex23TimeRandom {
    /* O(n²) 정렬입니다. 이웃한 두 원소를 비교해 큰 값을 뒤로 보내는 일을 반복합니다. */
    static void bubbleSort(int[] a) {
        for (int i = 0; i < a.length - 1; i++) {
            for (int j = 0; j < a.length - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
    }

    public static void main(String[] args) {
        /* Random은 정해진 계산식으로 다음 수를 만드는 의사 난수 생성기입니다. 자바는 이 계산식이 명세로 정해져 있어서
         * new Random(42)처럼 씨앗을 고정하면 어떤 운영체제에서 실행해도 같은 순서의 수가 나옵니다.
         * nextInt(100)은 0부터 99까지의 정수를 고르게 돌려줍니다. */
        Random rng = new Random(42);
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < 5; i++) {
            sb.append(rng.nextInt(100)).append(' ');
        }
        System.out.println("[1] new Random(42)의 nextInt(100) 다섯 개: " + sb.toString().trim());

        /* System.nanoTime()은 실행 시간을 잴 때 쓰는 시계입니다. 입력 크기를 2배씩 늘리면 O(n²) 정렬은 약 4배씩,
         * Arrays.sort(O(n log n))는 2배를 조금 넘게 늘어납니다. 자바는 실행하면서 코드를 최적화하므로(JIT 컴파일)
         * 처음 재는 시간은 실제보다 느리게 나올 수 있습니다. */
        System.out.println("\n[2] 정렬 시간 비교");
        for (int n = 2000; n <= 8000; n *= 2) {
            int[] a = new int[n];
            for (int i = 0; i < n; i++) {
                a[i] = rng.nextInt(1000001);
            }
            int[] b = a.clone();

            long start = System.nanoTime();
            bubbleSort(a);
            double bubble = (System.nanoTime() - start) / 1e9;

            start = System.nanoTime();
            Arrays.sort(b);
            double quick = (System.nanoTime() - start) / 1e9;

            System.out.printf("n = %d: 버블 정렬 %.2fms, Arrays.sort %.2fms%n", n, bubble * 1000, quick * 1000);
        }

        /* 무작위 비교 테스트: 직접 짠 메서드(또는 AI가 짠 메서드)의 결과를 확실히 맞는 방법의 결과와 무작위 입력 수백 개로 비교합니다.
         * 하나라도 다르면 그 입력이 버그를 재현하는 예가 됩니다. 빈 배열이나 같은 값이 많은 배열도 저절로 섞여 들어갑니다. */
        int trials = 300;
        int mismatches = 0;
        for (int t = 0; t < trials; t++) {
            int[] a = new int[rng.nextInt(10)];
            for (int i = 0; i < a.length; i++) {
                a[i] = rng.nextInt(5);
            }
            int[] b = a.clone();
            bubbleSort(a);
            Arrays.sort(b);
            if (!Arrays.equals(a, b)) {
                mismatches++;
            }
        }
        System.out.println("\n[3] 무작위 입력 " + trials + "개로 bubbleSort와 Arrays.sort 비교: 다른 결과 " + mismatches + "개");
    }
}

/*
 * Input  : 없음 (new Random(42)로 만든 난수를 사용합니다)
 * Output : 시간은 실행할 때마다 다르게 나옵니다. 아래는 한 번 실행한 예입니다.
 *   [1] new Random(42)의 nextInt(100) 다섯 개: 30 63 48 84 70
 *
 *   [2] 정렬 시간 비교
 *   n = 2000: 버블 정렬 7.14ms, Arrays.sort 0.92ms
 *   n = 4000: 버블 정렬 9.94ms, Arrays.sort 1.12ms
 *   n = 8000: 버블 정렬 56.25ms, Arrays.sort 0.75ms
 *
 *   [3] 무작위 입력 300개로 bubbleSort와 Arrays.sort 비교: 다른 결과 0개
 */
