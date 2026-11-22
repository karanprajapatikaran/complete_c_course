#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("enter size of allocation memory: ");
    scanf("%d",&n);
    int *ptr = malloc(n*sizeof(*ptr));
    for(int i = 0;i<n;i++){
        printf("enter a value: ");
        scanf("%d",&ptr[i]);
    }
    for(int i = 0;i<n;i++){
        printf("the value is: %d\n",ptr[i]);
    }
    printf("enter new allocation memory");
    scanf("%d",&n);
    ptr = realloc(ptr, n * sizeof(*ptr));
    for(int i = 0;i<n;i++){
        printf("enter a value: ");
        scanf("%d",&ptr[i]);
    }
    for(int i = 0;i<n;i++){
        printf("the value is: %d\n",ptr[i]);
    }
    free(ptr);
}