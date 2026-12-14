
#include <stdio.h>

int main()
{
    printf("welcome to the game\n");

    printf("Think of a number between 1 and 100\n");
    printf("do not reveal your number until the guess is made\n");

    printf("I HAVE ONLY 10 ATTEMPTS BEFORE YOU WIN\n");
    printf("Let the challenge Begin\n");

    printf("press ENTER to continue\n");
    getchar();

    int low = 1;
    int high = 100;
    int guess = 50;
    int attempts = 1;
    char response;

    printf("\nMy first guess is 50.\n");
    printf("HIGHER(H) LOWER(L) BULLSEYE(B)\n");

    scanf(" %c", &response);

    while (attempts <= 10)
    {
        if (response == 'B' || response == 'b')
        {
            printf("HURRAH! BULLSEYE! COMPUTER WINS!!\n");
            break;
        }

        else if (response == 'H' || response == 'h')
        {
            low = guess + 1;
        }

        else if (response == 'L' || response == 'l')
        {
            high = guess - 1;
        }

        else
        {
            printf("Invalid response! Try again.\n");
            scanf(" %c", &response);
            continue;
        }

        if (low > high)
        
        {
            printf("Your answers are inconsistent!\n");
            break;
        }

        attempts++;

        if (attempts > 10)
        {
            printf("YOU WIN! I COULD NOT GUESS YOUR NUMBER!\n");
            break;
        }

        guess = (low + high) / 2;

        printf("\nMy next guess is %d.\n", guess);
        printf("HIGHER(H) LOWER(L) BULLSEYE(B)\n");

        scanf(" %c", &response);
    }

    return 0;
}
