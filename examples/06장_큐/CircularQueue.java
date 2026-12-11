// circular_queue.c를 Java로 옮긴 코드입니다.
public class CircularQueue {
    static final int MAX_SIZE = 100;

    // ❶ 큐 클래스 정의
    static class Queue {
        int[] data = new int[MAX_SIZE];
        int front;
        int rear;
    }

    // ❷ 큐 초기화 함수
    static void initQueue(Queue q) {
        q.front = 0;
        q.rear = 0;
    }

    // ❸ 큐가 비어 있는지 확인하는 함수
    static boolean isEmpty(Queue q) {
        return q.front == q.rear;
    }

    // ❹ 큐가 가득 찼는지 확인하는 함수
    static boolean isFull(Queue q) {
        return (q.rear + 1) % MAX_SIZE == q.front;
    }

    // ❺ 큐에 원소를 추가하는 함수
    static void enqueue(Queue q, int value) {
        if (isFull(q)) {
            System.out.println("Error: Queue is full. Cannot enqueue " + value + ".");
            return;
        }
        q.data[q.rear] = value;
        q.rear = (q.rear + 1) % MAX_SIZE;
        System.out.println("Enqueued: " + value);
    }

    // ❻ 큐에서 원소를 삭제하고 반환하는 함수
    static int dequeue(Queue q) {
        if (isEmpty(q)) {
            System.out.println("Error: Queue is empty. Cannot dequeue.");
            return -1;
        }
        int value = q.data[q.front];
        q.front = (q.front + 1) % MAX_SIZE;
        return value;
    }

    public static void main(String[] args) {
        Queue q = new Queue();
        initQueue(q);

        // 테스트 코드
        enqueue(q, 10);
        enqueue(q, 20);
        enqueue(q, 30);

        // 문자열을 만들 때 dequeue가 먼저 불리므로, 오류 메시지가 C처럼 앞줄에 나옵니다.
        System.out.println("Dequeued: " + dequeue(q));
        System.out.println("Dequeued: " + dequeue(q));
        System.out.println("Dequeued: " + dequeue(q));

        // 큐가 비어있을 때 테스트
        System.out.println("Dequeued: " + dequeue(q));
    }
}
