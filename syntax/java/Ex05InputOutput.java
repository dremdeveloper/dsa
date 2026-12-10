/*
 * Author : 박경록
 * Topic  : 05 입력과 출력 - BufferedReader와 StringTokenizer, 문자열을 숫자로, StringBuilder로 모아서 출력, 서식
 */
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Ex05InputOutput {
    public static void main(String[] args) throws IOException {
        /* Scanner는 쓰기 쉽지만 입력이 많으면 느립니다. 코딩 테스트에서는 BufferedReader로 한 줄씩 읽고
         * StringTokenizer로 공백 기준으로 나누는 방식을 많이 씁니다. readLine은 줄바꿈을 뺀 문자열을 돌려주고,
         * 입력이 끝났으면 null을 돌려줍니다. */
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

        String first = br.readLine();
        if (first == null) {
            System.out.println("입력이 비어 있습니다.");
            return;
        }
        /* readLine으로 읽은 값은 문자열이므로 Integer.parseInt로 정수로 바꿉니다. 숫자가 아닌 문자가 섞여 있으면
         * NumberFormatException이 발생합니다(22번 파일). trim은 앞뒤 공백을 지웁니다. */
        int n = Integer.parseInt(first.trim());

        StringTokenizer st = new StringTokenizer(br.readLine());
        int[] numbers = new int[n];
        long sum = 0;
        int max = Integer.MIN_VALUE;
        for (int i = 0; i < n; i++) {
            numbers[i] = Integer.parseInt(st.nextToken());
            sum += numbers[i];
            max = Math.max(max, numbers[i]);
        }
        String line = br.readLine();

        /* System.out.println을 수만 번 부르면 느리므로 StringBuilder에 모았다가 한 번에 출력합니다.
         * String.format의 %.2f는 소수점 아래 둘째 자리까지, %5d는 최소 5칸 오른쪽 정렬, %-5d는 왼쪽 정렬입니다. */
        StringBuilder sb = new StringBuilder();
        sb.append("n = ").append(n).append('\n');
        sb.append("입력한 수:");
        for (int x : numbers) {
            sb.append(' ').append(x);
        }
        sb.append('\n');
        sb.append(String.format("합계: %d, 최댓값: %d, 평균: %.2f%n", sum, max, (double) sum / n));
        sb.append(String.format("오른쪽 정렬: [%5d] [%-5d] (왼쪽 정렬)%n", max, max));
        sb.append("마지막 줄: ").append(line).append('\n');
        System.out.print(sb);
    }
}

/*
 * Input  :
 *   5
 *   3 1 4 1 5
 *   hello world
 * Output :
 *   n = 5
 *   입력한 수: 3 1 4 1 5
 *   합계: 14, 최댓값: 5, 평균: 2.80
 *   오른쪽 정렬: [    5] [5    ] (왼쪽 정렬)
 *   마지막 줄: hello world
 */
