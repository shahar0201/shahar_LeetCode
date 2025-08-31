#include<stdio.h>
#include<stdlib.h>


int removeElement(int* nums, int numsSize, int val) {

	int k = 0;
	for (int i = 0; i < numsSize; i++)
	{
		if (nums[i] != val)
		{
			nums[k] = nums[i];
			k++;
		}
	}
	return k;
}

// פונקציה להדפסת מערך (לבדיקה)
void printArray(int* nums, int size) {
	for (int i = 0; i < size; i++) {
		printf("%d ", nums[i]);
	}
	printf("\n");
}

// דוגמה להרצה
int main() {
	int nums[] = { 3, 2, 2, 3, 4, 3 };
	int val = 3;

	int newSize = removeElement(nums, 6, val);

	printf("New size: %d\n", newSize);
	printf("Modified array: ");
	printArray(nums, newSize);

	return 0;
}