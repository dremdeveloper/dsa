// array_queue.c를 Java로 옮긴 코드입니다.
public class ArrayQueue {
    static final int MAX_SIZE = 100;

    // 큐 클래스 정의
    static class Queue {
        int[] data = new int[MAX_SIZE];
        int front;
        int rear;
    }

    // 큐 초기화 함수
    static void initQueue(Queue q) {
        q.front = 0;
        q.rear = -1;
    }

    // 큐가 비어 있는지 확인하는 함수
    static boolean isEmpty(Queue q) {
        return q.front == q.rear + 1;
    }

    // 큐가 가득 찼는지 확인하는 함수
    static boolean isFull(Queue q) {
        return q.rear == MAX_SIZE - 1;
    }

    // 큐에 원소를 추가하는 함수
    static void enqueue(Queue q, int value) {
        if (isFull(q)) {
            System.out.println("Error : Queue is full. Cannot enqueue " + value + ".");
            return;
        }
        q.rear++;
        q.data[q.rear] = value;
        System.out.println("Enqueued : " + value);
    }

    // 큐에서 원소를 삭제하고 반환하는 함수
    static int dequeue(Queue q) {
        if (isEmpty(q)) {
            System.out.println("Error : Queue is empty. Cannot dequeue.");
            return -1;  // 오류 값 반환
        }
        int value = q.data[q.front];
        q.front++;
        return value;
    }

    public static void main(String[] args) {
        Queue q = new Queue();
        // ❶ 큐를 초기화 하는 부분
        initQueue(q);

        // ❷ enqueue 동작 확인
        enqueue(q, 10);
        enqueue(q, 20);
        enqueue(q, 30);

        // ❸ dequeue 동작 확인
        System.out.println("Dequeued : " + dequeue(q));
        System.out.println("Dequeued : " + dequeue(q));
        System.out.println("Dequeued : " + dequeue(q));

        // ❹ 큐가 비어 있을 때 테스트
        int result = dequeue(q);
        if (result != -1) {
            System.out.println("Dequeued : " + result);
        }
    }
}
