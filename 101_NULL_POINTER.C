#include <stdio.h>
#include <stdlib.h> // malloc() aur free() ke liye zaroori hai

int main() {
    // 1. SAFE INITIALIZATION (Wild pointer se bachne ke liye)
    int *ptr = NULL; 
    printf("1. Shuruat mein ptr ki value (address): %p\n", (void*)ptr);

    // 2. DEREFERENCING CHECK (Crash hone se bachane ke liye)
    // Agar hum bina check kiye *ptr likhte toh program crash ho jata
    if (ptr == NULL) {
        printf("2. Pointer abhi NULL hai, isliye ise dereference nahi karenge.\n");
    }

    // 3. DYNAMIC MEMORY ALLOCATION (malloc failure check)
    ptr = (int*) malloc(sizeof(int)); // Heap mein 1 integer ki jagah mangi

    if (ptr == NULL) {
        // Agar memory full hoti toh malloc NULL return karta
        printf("3. Memory allocation fail ho gayi!\n");
        return 1; // Program yahin band kar dein
    } else {
        printf("3. Memory successfully mil gayi! Naya address: %p\n", (void*)ptr);
    }

    // 4. SAFE DEREFERENCING (Value store karna aur padhna)
    *ptr = 50; // Ab ptr valid hai, toh hum uske address par 50 store kar sakte hain
    printf("4. Dereference karne par mili value (*ptr): %d\n", *ptr);

    // 5. DANGLING POINTER SE BACHAV (Memory free karne ke baad)
    free(ptr);  // Memory wapas system ko de di, par ptr mein purana address abhi bhi hai
    ptr = NULL; // Purana address hatakar wapas NULL kar diya (Best Practice)
    
    if (ptr == NULL) {
        printf("5. Memory free karne ke baad ptr ko wapas safe NULL bana diya gaya hai.\n");
    }

    return 0;
}
