/*
 * Author : 박경록
 * Topic  : 02 연산자 - 나눗셈과 나머지, floorMod, 증감 연산자, 단락 평가, 가운데 위치 계산의 오버플로
 */
public class Ex02Operator {
    public static void main(String[] args) {
        /* 자바도 C처럼 정수 나눗셈에서 0 쪽으로 버리고, 나머지는 나누어지는 수의 부호를 따릅니다.
         * 음수에서도 파이썬처럼 내림한 몫과 0 이상의 나머지가 필요하면 Math.floorDiv와 Math.floorMod를 씁니다. */
        System.out.println("[1] 나눗셈과 나머지");
        System.out.println(" 7 / 2 = " + (7 / 2) + ",  7 % 2 = " + (7 % 2));
        System.out.println("-7 / 2 = " + (-7 / 2) + ", -7 % 2 = " + (-7 % 2));
        System.out.println("Math.floorDiv(-7, 2) = " + Math.floorDiv(-7, 2) + ", Math.floorMod(-7, 2) = " + Math.floorMod(-7, 2));

        /* 원형 큐의 다음 칸은 (rear + 1) % capacity로 구합니다. */
        int capacity = 4;
        int rear = 0;
        StringBuilder order = new StringBuilder();
        for (int i = 0; i < 6; i++) {
            order.append(rear).append(' ');
            rear = (rear + 1) % capacity;
        }
        System.out.println("\n[2] 나머지로 인덱스 돌리기 (capacity = 4): " + order.toString().trim());

        /* stack[++top] = x는 top을 1 늘린 뒤 그 자리에 넣고, stack[top--]는 그 자리 값을 읽은 뒤 top을 1 줄입니다. */
        int[] stack = new int[5];
        int top = -1;
        stack[++top] = 10;
        stack[++top] = 20;
        int popped = stack[top--];
        System.out.println("\n[3] 증감 연산자로 스택 다루기: 꺼낸 값 = " + popped + ", 꺼낸 뒤 top = " + top);

        /* &&의 왼쪽이 거짓이면 오른쪽은 계산하지 않습니다. 범위 검사를 왼쪽에 두면 ArrayIndexOutOfBoundsException을 피할 수 있습니다. */
        int[] arr = {5, 8, 2};
        int i = 3;
        System.out.println("\n[4] 단락 평가");
        if (i < arr.length && arr[i] == 2) {
            System.out.println("찾았습니다");
        } else {
            System.out.println("i = " + i + ": 범위 밖이라서 arr[i]를 읽지 않았습니다");
        }

        /* 자바에서는 int 덧셈이 범위를 넘으면 음수로 돌아가 버리므로 (low + high) / 2가 엉뚱한 음수가 됩니다.
         * 2006년 조슈아 블로크(Joshua Bloch)가 자바 표준 라이브러리의 이진 탐색에서도 이 문제를 찾아 알린 일이 유명합니다.
         * low + (high - low) / 2나 (low + high) >>> 1로 계산하면 됩니다(>>>는 18번 파일에서 다룹니다). */
        int low = 1500000000;
        int high = 2000000000;
        System.out.println("\n[5] 가운데 위치");
        System.out.println("(low + high) / 2       = " + (low + high) / 2);
        System.out.println("low + (high - low) / 2 = " + (low + (high - low) / 2));
        System.out.println("(low + high) >>> 1     = " + ((low + high) >>> 1));

        int total = 10;
        total += 5;
        total *= 2;
        System.out.println("\n[6] 복합 대입과 우선순위");
        System.out.println("total = " + total);
        System.out.println("2 + 3 * 4 = " + (2 + 3 * 4) + ", (2 + 3) * 4 = " + ((2 + 3) * 4));
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 나눗셈과 나머지
 *    7 / 2 = 3,  7 % 2 = 1
 *   -7 / 2 = -3, -7 % 2 = -1
 *   Math.floorDiv(-7, 2) = -4, Math.floorMod(-7, 2) = 1
 *
 *   [2] 나머지로 인덱스 돌리기 (capacity = 4): 0 1 2 3 0 1
 *
 *   [3] 증감 연산자로 스택 다루기: 꺼낸 값 = 20, 꺼낸 뒤 top = 0
 *
 *   [4] 단락 평가
 *   i = 3: 범위 밖이라서 arr[i]를 읽지 않았습니다
 *
 *   [5] 가운데 위치
 *   (low + high) / 2       = -397483648
 *   low + (high - low) / 2 = 1750000000
 *   (low + high) >>> 1     = 1750000000
 *
 *   [6] 복합 대입과 우선순위
 *   total = 30
 *   2 + 3 * 4 = 14, (2 + 3) * 4 = 20
 */
