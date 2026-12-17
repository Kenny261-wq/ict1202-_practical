#include<stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200
int main()

{
	int rolex = 0, eggs = 0, take_away = 0;
	int rolex_cost, egg_cost,packing,total;
	printf("Number of rolex:");
	scanf("%d", &rolex);
	printf("Extra eggs: ");
	scanf("%d", &eggs);
	printf("Takeaway (1=yes, 0=no):");
	scanf("%d", &take_away);
	rolex_cost = rolex * ROLEX_PRICE ;
	egg_cost = eggs * EGG_PRICE;
	packing = take_away * PACKING_PRICE;
	total = rolex_cost + egg_cost + packing;
	printf("\nMAMA SARAHS ROLEX");
	printf("------------------\n");
	printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
	printf("Eggs x %d:\t%d\n",eggs,egg_cost);
	printf("Packing: \t%d\n",packing );
	printf("TOTAL:\t%d\n",total);
	return 0;
}
