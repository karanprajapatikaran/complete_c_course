
#include<stdio.h>
#include<stdlib.h>

int main(){

    int n;

    printf("size of array: ");
    scanf("%d",&n);  // User se array ka size lena

    int *ptr1 = calloc(n,sizeof(*ptr1)); //ess mai n,sizeof means eauals part memory divied n;
    // calloc() heap memory mein n integers ke liye memory allocate karta hai
    // sizeof(*ptr1) ek integer ka size batata hai
    // calloc() allocated memory ko initially 0 se initialize karta hai

    for(int i = 0;i<n;i++){
        printf("enter a value: ");
        scanf("%d",&ptr1[i]);
        // ptr1[i] ke through har element mein value store karna
    }

    for(int i = 0;i<n;i++){
        printf("the value is: %d\n",ptr1[i]);
        // ptr1[i] ke through har element ki value print karna
    }
    return 0;
}
