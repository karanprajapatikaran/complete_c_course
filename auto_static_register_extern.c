#include <stdio.h>

// Function declaration
void testStorageClasses();

int main() {
    printf("--- Pehli baar function call ---\n");
    testStorageClasses();

    printf("\n--- Doosri baar function call ---\n");
    testStorageClasses();

    return 0;
}

void testStorageClasses() {
    // 1. auto: Har call par naya banta hai aur function khatam hote hi delete ho jata hai
    auto int a = 10;

    // 2. static: Sirf ek baar banta hai aur apni purani value yaad rakhta hai
    static int s = 10;

    // 3. register: Fast access ke liye CPU register mein store hota hai
    register int r = 10;

    // 4. extern: Compiler ko batata hai ki 'g' neeche (bahar) kahin define kiya gaya hai. vha sa access kr lo
    extern int g;

    // Sabki value 5 se badhate hain
    a = a + 5;
    s = s + 5;
    r = r + 5;
    g = g + 5;

    printf("auto (a)     = %d\n", a);
    printf("static (s)   = %d\n", s);
    printf("register (r) = %d\n", r);
    printf("extern (g)   = %d\n", g);
}

// Global variable jo main() ke neeche bana hai (isliye upar 'extern' lagana pada) 
int g = 10;
