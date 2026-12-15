#include <stdio.h>

#define UNIT_ROLEX 2500
#define UNIT_EGG   600
#define UNIT_PACK  300

int main(void)
{
    int rolex_qty, egg_qty, take_away;
    int rolex_total, egg_total, pack_total, order_total;

    printf("Number of rolex: ");
    scanf("%d", &rolex_qty);
    printf("Extra eggs: ");
    scanf("%d", &egg_qty);
    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d", &take_away);

    rolex_total = rolex_qty * UNIT_ROLEX;
    egg_total = egg_qty * UNIT_EGG;
    pack_total = take_away * UNIT_PACK;
    order_total = rolex_total + egg_total + pack_total;

    printf("\nMAMA GRACE'S ROLEX\n");
    printf("------------------\n");
    printf("Rolex x %d:\t%d\n", rolex_qty, rolex_total);
    printf("Eggs x %d:\t%d\n", egg_qty, egg_total);
    printf("Packing:\t%d\n", pack_total);
    printf("TOTAL:\t\t%d\n", order_total);
    return 0;
}