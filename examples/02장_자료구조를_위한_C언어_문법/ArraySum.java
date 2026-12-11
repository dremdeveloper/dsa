// array_sum.c를 Java로 옮긴 코드입니다.
public class ArraySum {
    public static void main(String[] args) {
        int[] arr = {13, 25, 17};
        int sum = 0;

        // ❶ 배열의 모든 원소를 차례로 sum에 더하기
        for (int i = 0; i < arr.length; i++) {      // Java 배열은 길이를 length로 알 수 있습니다.
            sum += arr[i];
        }

        // ❷ 합계 출력
        System.out.println(sum);
    }
}
