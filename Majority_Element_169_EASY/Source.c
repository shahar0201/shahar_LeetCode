#include<stdio.h>

int majorityElement(int* nums, int numsSize) {
	int current;
	int count = 0;
	int count2 = 0;
	for (int i = 0; i < numsSize; i++)
	{
		if (count == 0)
		{
			current = nums[i];
			count++;
		}
		else if (nums[i] != current) { count--; }
		else if (nums[i] == current) { count++; }
	}
	for (int i = 0; i < numsSize; i++)
	{
		if (nums[i] == current) { count2++; }
	}

	if (count2 >= (numsSize / 2)) { return current; }
	else { return -1; }
}