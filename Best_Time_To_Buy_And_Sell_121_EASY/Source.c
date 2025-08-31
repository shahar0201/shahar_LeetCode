#include<stdio.h>

int maxProfit(int* prices, int pricesSize) {
	int buy = prices[0];
	int sell = prices[0];
	for (int i = 1; i < pricesSize; i++)
	{
		int current = prices[i];
		if (current > sell)
		{
			sell = current;
		}
		if (buy > current)
		{
			buy = current;
			sell=current;
		}
	}
	return sell - buy;
}