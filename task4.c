#include <stdio.h>

int main(void) {
    int rolex_qty = 5, egg_qty = 1, packing_qty = 0;
    int rolex_price = 2000, egg_price = 500, packing_price = 200;
    int discount = -1000;

    int rolex_total = rolex_qty * rolex_price;
    int egg_total = egg_qty * egg_price;
    int packing_total = packing_qty * packing_price;
    int total = rolex_total + egg_total + packing_total + discount;

    printf("MAMA SARAH'S ROLEX\n");
    printf("------------------\n");
    printf("Rolex x %d:\t%d\n", rolex_qty, rolex_total);
    printf("Eggs x %d:\t%d\n", egg_qty, egg_total);
    printf("Packing:\t%d\n", packing_total);
    printf("Discount:\t%d\n", discount);
    printf("TOTAL:\t\t%d\n", total);
    printf("\nThank you!\n");

    return 0;
}

