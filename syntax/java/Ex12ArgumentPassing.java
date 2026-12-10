/*
 * Author : 박경록
 * Topic  : 12 함수와 인자 전달 - 자바는 항상 값 전달, 참조가 복사되어 넘어가는 방식
 */
import java.util.Arrays;

public class Ex12ArgumentPassing {
    static class Node {
        int data;
        Node next;

        Node(int data, Node next) {
            this.data = data;
            this.next = next;
        }
    }

    /* 자바는 인자를 항상 값으로 넘깁니다. 기본형은 값이 복사되므로 메서드 안에서 바꿔도 호출한 쪽은 그대로입니다. */
    static void swapWrong(int a, int b) {
        int temp = a;
        a = b;
        b = temp;
    }

    /* 두 정수를 맞바꾸는 메서드는 자바로 만들 수 없습니다. 대신 배열과 인덱스를 받아 배열 안의 원소를 맞바꿉니다.
     * 정렬 알고리즘의 swap이 이 모양입니다. */
    static void swap(int[] arr, int i, int j) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    /* 참조형을 넘기면 참조(객체가 있는 곳)가 복사되어 넘어갑니다. 복사된 참조도 같은 배열을 가리키므로
     * 원소를 바꾸면 호출한 쪽에서도 바뀐 것이 보입니다. */
    static void fill(int[] arr, int value) {
        Arrays.fill(arr, value);
    }

    /* 그러나 매개변수에 새 배열을 대입하면 메서드 안의 변수만 다른 배열을 가리키게 될 뿐, 호출한 쪽은 그대로입니다.
     * "자바는 객체를 참조로 전달한다"는 설명이 정확하지 않은 이유가 이것입니다. */
    static void replace(int[] arr) {
        arr = new int[]{0, 0, 0};
    }

    /* 그래서 연결 리스트의 head를 바꾸는 메서드는 새 head를 돌려주고, 호출한 쪽에서 다시 대입합니다. */
    static Node pushFront(Node head, int data) {
        return new Node(data, head);
    }

    public static void main(String[] args) {
        int x = 1, y = 2;
        swapWrong(x, y);
        System.out.println("[1] swapWrong 후: x = " + x + ", y = " + y + " (그대로입니다)");

        int[] arr = {1, 2, 3};
        swap(arr, 0, 2);
        System.out.println("[2] swap(arr, 0, 2) 후: " + Arrays.toString(arr));

        fill(arr, 7);
        System.out.println("[3] fill 후: " + Arrays.toString(arr));

        replace(arr);
        System.out.println("[4] replace 후: " + Arrays.toString(arr) + " (그대로입니다)");

        Node head = null;
        for (int value : new int[]{10, 20, 30}) {
            head = pushFront(head, value);
        }
        StringBuilder sb = new StringBuilder();
        for (Node cur = head; cur != null; cur = cur.next) {
            sb.append(cur.data).append(' ');
        }
        System.out.println("[5] pushFront로 만든 연결 리스트: " + sb.toString().trim());
    }
}

/*
 * Input  : 없음 (코드 안의 정수 x = 1, y = 2와 배열 {1, 2, 3}, 노드 10, 20, 30을 사용합니다)
 * Output :
 *   [1] swapWrong 후: x = 1, y = 2 (그대로입니다)
 *   [2] swap(arr, 0, 2) 후: [3, 2, 1]
 *   [3] fill 후: [7, 7, 7]
 *   [4] replace 후: [7, 7, 7] (그대로입니다)
 *   [5] pushFront로 만든 연결 리스트: 30 20 10
 */
