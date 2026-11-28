#include <stdio.h>
#include <stdlib.h>

// Case 2 ke liye function
int* fun1(int a, int b) {
    int sum = a + b;
    return &sum; // Local variable 'sum' function khatam hote hi destroy ho jayega
}

int main() {
    // Case 1: Memory free() karne ki wajah se Dangling Pointer
    int *dma = malloc(7 * sizeof(*dma));
    *dma = 10;
    free(dma); 
    // 'dma' ab ek dangling pointer hai

    // Case 2: Function se local variable ka address return karne ki wajah se
    int *ptr = fun1(2, 4); 
    // 'ptr' ab ek dangling pointer hai

    // Case 3: Variable ka scope (block) khatam hone ki wajah se
    int *scopePtr;
    {
        int temp = 50;
        scopePtr = &temp;
    } // Yahan 'temp' destroy ho gaya, isliye 'scopePtr' ab ek dangling pointer hai

    return 0;
}