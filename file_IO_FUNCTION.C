#include<stdio.h>

int main(){

    FILE *ptr = NULL;  // File pointer ko NULL se initialize kiya

    char string[100];  // File ka data store karne ke liye array

    ptr = fopen("karan.txt","r");  // File ko read mode mein open kiya

    // Check karna ki file successfully open hui ya nahi
    if(ptr == NULL){
        printf("File open nahi hui");
        return 1;
    }

    // fscanf ek word read karega (space aane tak)
    fscanf(ptr, "%99s", string);

    printf("Fscanf output: %s\n", string);

    // File pointer ko dobara starting position par le jana
    rewind(ptr);

    // fgets complete line read karega (spaces ke saath)
    fgets(string, sizeof(string), ptr);

    printf("Fgets output: %s\n", string);

    // File ko close karna
    fclose(ptr);

    return 0;
}