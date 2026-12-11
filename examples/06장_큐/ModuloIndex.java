// modulo_index.c를 Java로 옮긴 코드입니다.
public class ModuloIndex {
    // ❶ 배열 크기를 4로 정의
    static final int MAX_SIZE = 4;

    public static void main(String[] args) {
        int[] arr = {10, 20, 30, 40};

        // ❷ i를 MAX_SIZE로 나눈 나머지를 인덱스로 사용
        for (int i = 0; i < 8; i++) {
            int idx = i % MAX_SIZE;
            System.out.println("i = " + i + ", idx = " + idx + ", val = " + arr[idx]);
        }
    }
}
