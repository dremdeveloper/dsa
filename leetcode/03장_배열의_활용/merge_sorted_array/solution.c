/* 88. Merge Sorted Array */

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i = m - 1;          /* nums1에서 아직 옮기지 않은 마지막 값 */
    int j = n - 1;          /* nums2에서 아직 옮기지 않은 마지막 값 */
    int k = m + n - 1;      /* 다음에 채울 칸 */

    (void)nums1Size;
    (void)nums2Size;

    while (j >= 0) {
        if (i >= 0 && nums1[i] > nums2[j]) {
            nums1[k--] = nums1[i--];
        } else {
            nums1[k--] = nums2[j--];
        }
    }
}
