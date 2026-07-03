#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int random_num = rand() % 101 ;
    int num;
    printf("LET THE GAME BEGINS!!\n");
    for (int i = 1;; i++)
    {
        printf("guess num b/w 0 nd 100");
        scanf("%d", &num);
        if (num != random_num)
        {
            printf("X WRONG ANS X");
            if (num > random_num)
            {
                printf(" TRY LOWER NUMBER NEXT TIME !!\n");
            }
            else if (num < random_num)
            {
                printf(" TRY HIGHER NUMBER NEXT TIME\n");
            }
        }
        else
        {
            printf(" WOAH !! CONGRATS !! RIGHT ANS!!\n IT TOOK YOU %d guesses\n", i);

            break;
        }
    }

    return 0;
}
