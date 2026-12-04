#include<stdio.h>

int main(){

    FILE *ptr = NULL;

    ptr = fopen("karan.txt", "w");  // File ko write mode mein open kiya

    // "w" mode purane data ko delete karke naya data write karta hai.
    // Purane data ko bachakar naya data add karne ke liye "a" (append) mode use karein.

    if(ptr == NULL){
        printf("File open nahi hui");
        return 1;
    }

    // File ke andar text write karna
    fprintf(ptr, "Hello Karan\n");
    fprintf(ptr, "Welcome to C programming");

    fclose(ptr);  // File close karna

    return 0;
}