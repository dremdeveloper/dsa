// linked_list_queue.c를 Java로 옮긴 코드입니다. free 대신 가비지 컬렉터가 꺼낸 노드를 정리합니다.
public class LinkedListQueue {
    // ❶ 노드 클래스 정의
    static class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
        }
    }

    // ❷ 큐 클래스 정의
    static class Queue {
        Node front;
        Node rear;
    }

    // ❸ 큐 초기화 함수
    static void initQueue(Queue q) {
        q.front = null;
        q.rear = null;
    }

    // ❹ 큐가 비어 있는지 확인하는 함수
    static boolean isEmpty(Queue q) {
        return q.front == null;
    }

    // ❺ 큐에 원소를 추가하는 함수
    static void enqueue(Queue q, int value) {
        Node newNode = new Node(value);

        if (isEmpty(q)) {
            q.front = q.rear = newNode;
        }
        else {
            q.rear.next = newNode;
            q.rear = newNode;
        }
        System.out.println("Enqueued: " + value);
    }

    // ❻ 큐에서 원소를 삭제하고 반환하는 함수
    static int dequeue(Queue q) {
        if (isEmpty(q)) {
            System.out.println("Error: Queue is empty. Cannot dequeue.");
            return -1;
        }
        int value = q.front.data;
        q.front = q.front.next;

        if (q.front == null) {
            q.rear = null;
        }
        return value;
    }

    public static void main(String[] args) {
        Queue q = new Queue();
        initQueue(q);

        // 테스트 코드
        enqueue(q, 10);
        enqueue(q, 20);
        enqueue(q, 30);

        System.out.println("Dequeued: " + dequeue(q));
        System.out.println("Dequeued: " + dequeue(q));
        System.out.println("Dequeued: " + dequeue(q));
        System.out.println("Dequeued: " + dequeue(q));
    }
}
