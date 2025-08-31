#include<stdio.h>
#include<stdlib.h>

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int* array = (int*)calloc(n + m, sizeof(int));
    int i = 0;
    int* p1 = nums1;
    int* p2 = nums2;
    while (m > 0 && n > 0)
    {
        if (*p1 > *p2)
        {
            array[i++] = *p2++;
            n--;
        }
        else if (*p2 > *p1)
        {
            array[i++] = *p1++;
            m--;
        }
        else
        {
            array[i++] = *p1++;
            array[i++] = *p2++;
            n--;
            m--;
        }
    }

    while (m > 0)
    {
        array[i++] = *p1++;
        m--;
    }
    while (n > 0)
    {
        array[i++] = *p2++;
        n--;
    }
    for (int j = 0; j < nums1Size; j++)
    {
        nums1[j] = array[j];
    }

}

int main() {
    // דוגמה 1
    int nums1[] = { 1, 2, 3, 0, 0, 0 };
    int nums2[] = { 2, 5, 6 };
    int m = 3;
    int n = 3;

    // קריאה לפונקציה שלך
    merge(nums1, m + n, m, nums2, n, n);

    // הדפסת התוצאה
    printf("Merged array: ");
    for (int i = 0; i < m + n; i++) {
        printf("%d ", nums1[i]);
    }
    printf("\n");
    return 0;
}