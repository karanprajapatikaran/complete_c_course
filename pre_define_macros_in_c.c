#include <stdio.h>

int main() {
    printf("welcome in c\n");
    printf("the file is: %s\n", __FILE__); // Current file ka naam print karta hai
    printf("the date is: %s\n", __DATE__); // Compile hone ki date print karta hai
    printf("the time is: %s\n", __TIME__); // Compile hone ka time print karta hai
    printf("the line is: %d\n", __LINE__); // Current line number print karta hai
    printf("the STDC is: %d\n", __STDC__); // ANSI C standard check karta hai (1 = Yes)
    return 0;
}
