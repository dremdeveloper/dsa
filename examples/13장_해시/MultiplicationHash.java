// multiplication_hash.c를 Java로 옮긴 코드입니다.
public class MultiplicationHash {
    static final int M = 8;
    static final double A = 0.618034;
    static final int EMPTY = -1;

    static int[] table = {EMPTY, EMPTY, EMPTY, EMPTY,
                          EMPTY, EMPTY, EMPTY, EMPTY};

    static int hash(int key) {
        // ❶ 키에 상수 A를 곱함
        double product = key * A;

        // ❷ 소수 부분에 M을 곱해 버킷을 선택
        double fraction = product - (int) product;
        return (int) (M * fraction);
    }

    static boolean insert(int key) {
        int index = hash(key);

        if (table[index] != EMPTY) return false;
        table[index] = key;
        return true;
    }

    static boolean search(int key) {
        // ❸ 삽입할 때와 같은 해시 함수를 사용
        int index = hash(key);

        // ❹ 선택된 버킷의 키와 비교
        return table[index] == key;
    }

    public static void main(String[] args) {
        insert(10);
        insert(17);
        insert(24);

        if (search(17)) System.out.println("17을 찾았습니다.");
        else System.out.println("17이 없습니다.");
    }
}
