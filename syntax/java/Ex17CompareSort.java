/*
 * Author : 박경록
 * Topic  : 17 비교 함수와 정렬 - Comparator, 람다, 기본형 배열 정렬, 뺄셈 비교의 함정, 안정 정렬
 */
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.List;

public class Ex17CompareSort {
    static class Student {
        String name;
        int score;

        Student(String name, int score) {
            this.name = name;
            this.score = score;
        }

        @Override
        public String toString() {
            return name + " " + score;
        }
    }

    public static void main(String[] args) {
        /* int[] 같은 기본형 배열은 Arrays.sort로 오름차순 정렬만 할 수 있고, 비교 기준을 넘길 수 없습니다. */
        int[] primitive = {5, Integer.MIN_VALUE, 3, Integer.MAX_VALUE, -1};
        Arrays.sort(primitive);
        System.out.println("[1] int[] 오름차순: " + Arrays.toString(primitive));

        /* 내림차순처럼 다른 기준이 필요하면 Integer[]로 바꾸고 Comparator를 넘깁니다.
         * Comparator의 compare는 C의 qsort 비교 함수처럼 음수, 0, 양수를 돌려줍니다. */
        Integer[] boxed = {5, Integer.MIN_VALUE, 3, Integer.MAX_VALUE, -1};

        /* (a, b) -> b - a처럼 뺄셈으로 비교하면 MAX_VALUE와 MIN_VALUE처럼 차이가 큰 값에서 int 범위를 넘어
         * 부호가 뒤집히고, 정렬 결과가 틀립니다. 아래 출력에서 MIN_VALUE가 맨 앞에 와 있는 것이 그 결과입니다. */
        Integer[] wrong = boxed.clone();
        Arrays.sort(wrong, (a, b) -> b - a);
        System.out.println("\n[2] 뺄셈으로 비교한 내림차순: " + Arrays.toString(wrong));

        /* Integer.compare나 Comparator.reverseOrder()를 쓰면 오버플로 없이 비교합니다. */
        Integer[] right = boxed.clone();
        Arrays.sort(right, (a, b) -> Integer.compare(b, a));
        System.out.println("    Integer.compare로 비교한 내림차순: " + Arrays.toString(right));

        List<Student> students = new ArrayList<>(List.of(
                new Student("Park", 85), new Student("Kim", 92),
                new Student("Lee", 85), new Student("Choi", 70)));

        /* Comparator.comparing으로 기준을 만들고 thenComparing으로 다음 기준을 이어 붙입니다.
         * 점수는 내림차순, 같으면 이름 오름차순입니다. */
        students.sort(Comparator.comparingInt((Student s) -> s.score).reversed()
                .thenComparing(s -> s.name));
        System.out.println("\n[3] 점수 내림차순, 같으면 이름 오름차순: " + students);

        /* 객체를 정렬하는 List.sort와 Arrays.sort(객체 배열)는 안정 정렬이라서 기준 값이 같은 원소는 원래 순서를 유지합니다.
         * 이름순으로 정렬한 뒤 점수로만 다시 정렬하면 85점인 Lee와 Park이 이름순 그대로 남습니다. */
        students.sort(Comparator.comparing(s -> s.name));
        students.sort(Comparator.comparingInt((Student s) -> s.score).reversed());
        System.out.println("\n[4] 이름순 정렬 후 점수로만 다시 정렬 (안정 정렬): " + students);
    }
}

/*
 * Input  : 없음 (정수 {5, Integer.MIN_VALUE, 3, Integer.MAX_VALUE, -1}과 학생 4명의 이름, 점수를 정렬합니다)
 * Output :
 *   [1] int[] 오름차순: [-2147483648, -1, 3, 5, 2147483647]
 *
 *   [2] 뺄셈으로 비교한 내림차순: [-2147483648, 2147483647, 5, 3, -1]
 *       Integer.compare로 비교한 내림차순: [2147483647, 5, 3, -1, -2147483648]
 *
 *   [3] 점수 내림차순, 같으면 이름 오름차순: [Kim 92, Lee 85, Park 85, Choi 70]
 *
 *   [4] 이름순 정렬 후 점수로만 다시 정렬 (안정 정렬): [Kim 92, Lee 85, Park 85, Choi 70]
 */
