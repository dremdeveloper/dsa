/*
 * Author : 박경록
 * Topic  : 21 반복자와 순회 - Iterator의 hasNext와 next, 순회 중 삭제와 ConcurrentModificationException, removeIf, Iterable 구현
 */
import java.util.ArrayList;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;

public class Ex21Iterator {
    /* Iterable을 구현한 클래스는 향상된 for 문에 바로 넣을 수 있습니다. iterator()가 돌려주는 객체가
     * hasNext()와 next()로 원소를 하나씩 건네주고, 향상된 for 문은 이 두 메서드를 자동으로 부릅니다. */
    static class LinkedList implements Iterable<Integer> {
        private static class Node {
            final int data;
            Node next;

            Node(int data, Node next) {
                this.data = data;
                this.next = next;
            }
        }

        private Node head;

        void addFirst(int data) {
            head = new Node(data, head);
        }

        @Override
        public Iterator<Integer> iterator() {
            return new Iterator<>() {
                private Node cur = head;

                @Override
                public boolean hasNext() {
                    return cur != null;
                }

                @Override
                public Integer next() {
                    if (cur == null) {
                        throw new NoSuchElementException();
                    }
                    int value = cur.data;
                    cur = cur.next;
                    return value;
                }
            };
        }
    }

    public static void main(String[] args) {
        List<Integer> numbers = new ArrayList<>(List.of(10, 20, 30));
        Iterator<Integer> it = numbers.iterator();
        StringBuilder sb = new StringBuilder();
        while (it.hasNext()) {
            sb.append(it.next()).append(' ');
        }
        System.out.println("[1] hasNext와 next로 순회: " + sb.toString().trim());

        /* 향상된 for 문으로 돌면서 리스트의 remove를 부르면, 리스트가 순회 도중에 바뀐 것을 반복자가 알아채고
         * ConcurrentModificationException을 던집니다. 반복자의 remove()를 쓰거나 removeIf를 쓰면 안전하게 지울 수 있습니다. */
        List<Integer> data = new ArrayList<>(List.of(1, 2, 2, 3, 4, 4, 5));
        System.out.println("\n[2] 순회 중 삭제");
        try {
            for (int x : data) {
                if (x % 2 == 0) {
                    data.remove(Integer.valueOf(x));
                }
            }
        } catch (ConcurrentModificationException e) {
            System.out.println("향상된 for 문 안에서 remove: ConcurrentModificationException");
        }

        data = new ArrayList<>(List.of(1, 2, 2, 3, 4, 4, 5));
        for (Iterator<Integer> i = data.iterator(); i.hasNext();) {
            if (i.next() % 2 == 0) {
                i.remove();
            }
        }
        System.out.println("반복자의 remove()로 지운 결과: " + data);

        data = new ArrayList<>(List.of(1, 2, 2, 3, 4, 4, 5));
        data.removeIf(x -> x % 2 == 0);
        System.out.println("removeIf로 지운 결과       : " + data);

        LinkedList linked = new LinkedList();
        linked.addFirst(30);
        linked.addFirst(20);
        linked.addFirst(10);
        sb.setLength(0);
        for (int value : linked) {
            sb.append(value).append(' ');
        }
        System.out.println("\n[3] 직접 만든 연결 리스트를 향상된 for 문으로: " + sb.toString().trim());
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 리스트를 사용합니다)
 * Output :
 *   [1] hasNext와 next로 순회: 10 20 30
 *
 *   [2] 순회 중 삭제
 *   향상된 for 문 안에서 remove: ConcurrentModificationException
 *   반복자의 remove()로 지운 결과: [1, 3, 5]
 *   removeIf로 지운 결과       : [1, 3, 5]
 *
 *   [3] 직접 만든 연결 리스트를 향상된 for 문으로: 10 20 30
 */
