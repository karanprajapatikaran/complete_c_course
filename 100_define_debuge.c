#include <stdio.h>

#define DEBUG  // X-Ray / Checking Mode ON

int main() {
    int a = 10;
    int b = 0; // Yahan galti se 0 aa gaya (0 se divide karne par program crash hota hai)

#ifdef DEBUG
    // Yeh line aapko batayegi ki crash hone se pehle a aur b ki value kya thi!
    printf("[DEBUG] Divide karne se pehle: a = %d, b = %d\n", a, b);
#endif

    int ans = a / b; // Program yahan crash hoga!
    printf("Answer: %d\n", ans);

    return 0;
}
