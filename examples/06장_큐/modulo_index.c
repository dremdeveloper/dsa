#include <stdio.h>

// ❶ 배열 크기를 4로 정의
#define MAX_SIZE 4

int main()
{
  int arr[MAX_SIZE] = {10, 20, 30, 40};

  // ❷ i를 MAX_SIZE로 나눈 나머지를 인덱스로 사용
  for (int i = 0; i < 8; i++)
  {
    int idx = i % MAX_SIZE;
    printf("i = %d, idx = %d, val = %d\n", i, idx, arr[idx]);
  }
  return 0;
}
