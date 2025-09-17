#include <stdio.h>

int main()
{
    int choice, quantity;
    double price = 0, total = 0;

    while(1)
    {
        printf("\n1. Add Item\n");
        printf("2. Remove Item\n");
        printf("3. Print Bill\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter price and quantity: ");
                scanf("%lf %d", &price, &quantity);
                total += price * quantity;
                break;
            case 2:
                printf("Enter price and quantity to remove: ");
                scanf("%lf %d", &price, &quantity);
                total -= price * quantity;
                if(total < 0)
                {
                    total = 0;
                }
                break;
            case 3:
                printf("Total Bill = %.2lf\n", total);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}