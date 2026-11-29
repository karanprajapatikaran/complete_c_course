#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Random number generate karne ka function (0 se n-1 tak)
int generateRandomNumber(int n)
{
    srand(time(NULL)); // Current time ko seed banata hai
    return rand() % n;
}

// Winner decide karne ka function:
// Return 1 agar char1 jeeta, 0 agar char2 jeeta, aur -1 agar draw hua
int greater(char char1, char char2)
{
    if (char1 == char2)
    {
        return -1;
    }
    else if ((char1 == 'r') && (char2 == 's'))
    {
        return 1;
    }
    else if ((char2 == 'r') && (char1 == 's'))
    {
        return 0;
    }
    else if ((char1 == 'p') && (char2 == 'r'))
    {
        return 1;
    }
    else if ((char2 == 'p') && (char1 == 'r'))
    {
        return 0;
    }
    else if ((char1 == 's') && (char2 == 'p'))
    {
        return 1;
    }
    else if ((char2 == 's') && (char1 == 'p'))
    {
        return 0;
    }
    return -1;
}

int main()
{
    int playerScore = 0, compScore = 0, temp;
    char playerChar, compChar;
    char dict[] = {'r', 'p', 's'};

    printf("Welcome to the Rock, Paper, Scissors Game!\n");

    // 3 rounds ke liye loop
    for (int i = 0; i < 3; i++)
    {
        // Player ka input lena
        printf("\n--- Round %d ---\n", i + 1);
        printf("Player 1's Turn:\n");
        printf("Choose 1 for Rock, 2 for Paper, and 3 for Scissors: ");
        scanf("%d", &temp);
        getchar(); // Input buffer se newline ('\n') hatane ke liye

        // Invalid input check
        if (temp < 1 || temp > 3)
        {
            printf("Invalid choice! Please enter 1, 2, or 3.\n");
            i--; // Round repeat karne ke liye
            continue;
        }

        playerChar = dict[temp - 1];
        printf("You chose: %c\n\n", playerChar);

        // Computer ki turn
        printf("Computer's Turn:\n");
        temp = generateRandomNumber(3) + 1;
        compChar = dict[temp - 1];
        printf("Computer chose: %c\n\n", compChar);

        // Score compare aur update karna
        int result = greater(compChar, playerChar);
        if (result == 1)
        {
            compScore += 1;
            printf("CPU Got it!\n");
        }
        else if (result == -1)
        {
            compScore += 1;
            playerScore += 1;
            printf("It's a Draw!\n");
        }
        else
        {
            playerScore += 1;
            printf("You Got it!\n");
        }

        printf("Score -> You: %d | CPU: %d\n", playerScore, compScore);
    }

    // Final Winner Declaration
    printf("\n=== Final Result ===\n");
    if (playerScore > compScore)
    {
        printf("Congratulations! You won the game!\n");
    }
    else if (playerScore < compScore)
    {
        printf("CPU won the game! Better luck next time.\n");
    }
    else
    {
        printf("The match is a Draw!\n");
    }

    return 0;
}
