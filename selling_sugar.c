#include<stdio.h>

int main()

{
	int kilograms, cash, cost, change;
	const int PRICE = 4500;
	printf("ENTER NUMER OF KILOGRAMS: ");
	scanf("%d", &kilograms);
	printf("ENTER CASH PAID: ");
	scanf("%d",&cash);
	cost = kilograms * PRICE;
	change = cash - cost;
	printf("COST: %d", cost);
	printf("\nCHANGE: %d", change);
	
	return 0;
}
