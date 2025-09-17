#include <stdio.h>

int main()
{
    int votes[3] = {0, 0, 0};
    int choice, i;

    for(i = 0; i < 5; i++)
    {
        printf("Vote for candidate (1-3): ");
        scanf("%d", &choice);
        if(choice >= 1 && choice <= 3)
        {
            votes[choice - 1]++;
        }
        else
        {
            printf("Invalid vote\n");
        }
    }

    for(i = 0; i < 3; i++)
    {
        printf("Candidate %d got %d votes\n", i + 1, votes[i]);
    }

    return 0;
}