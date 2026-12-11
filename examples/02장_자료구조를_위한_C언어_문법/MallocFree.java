// malloc_free.c를 Java로 옮긴 코드입니다.
// Java의 new는 C의 malloc처럼 힙에 공간을 받지만, free가 없습니다. 아무도 가리키지 않는 객체는 가비지 컬렉터가 정리합니다.
// 메모리 주소도 꺼내 볼 수 없어서, 주소를 출력하던 ❺ 부분은 바꿔 적었습니다.
public class MallocFree {
    public static void main(String[] args) {
        int len = 2;

        // ❶ 동적 할당 수행. 원소는 0으로 채워집니다.
        // ❷ 메모리가 부족하면 null 대신 OutOfMemoryError가 납니다.
        int[] ptr;
        try {
            ptr = new int[len];
        } catch (OutOfMemoryError e) {
            System.out.println("메모리 할당 실패 (Memory Allocation Failed)");
            System.exit(1);
            return;
        }

        // ❸ 할당된 메모리 사용
        ptr[0] = 10;
        ptr[1] = 20;

        // ❹ 메모리 크기(바이트) 및 기본 정보 출력
        System.out.println("Array Length  : " + len);
        System.out.println("Allocated Size: " + Integer.BYTES * len + " bytes (sizeof(int) * " + len + ")");
        System.out.println("----------------------------------------");

        // ❺ Java는 주소를 보여 주지 않습니다. 변수 ptr은 스택에, 배열 객체는 힙에 있다는 점만 C와 같습니다.
        System.out.println("ptr Variable Address (Stack) : Java에서는 확인할 수 없음");
        System.out.println("Allocated Memory Addr (Heap) : Java에서는 확인할 수 없음");
        System.out.println("----------------------------------------");

        // ❻ 힙에 저장된 실젯값 확인
        System.out.println("Value at ptr[0]: " + ptr[0]);
        System.out.println("Value at ptr[1]: " + ptr[1]);

        // ❼ free 대신 참조를 끊어 두면, 가비지 컬렉터가 나중에 배열을 정리합니다.
        ptr = null;
    }
}
