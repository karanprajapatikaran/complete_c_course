
#include <stdio.h>
#include <stdlib.h> // use for memory allocation function.

int main()
{
    int n;

    printf("Size of array: ");
    scanf("%d", &n); // User se array ka size lena

    int *ptr = malloc(n * sizeof(*ptr));
    // malloc() heap memory mein n integers ke liye memory allocate karega
    // sizeof(*ptr) ek integer ka size batata hai

    for (int i = 0; i < n; i++)
    {
        printf("Enter a value: ");
        scanf("%d", &ptr[i]);
        // ptr[i] ke through har element mein value store karna
    }

    for (int i = 0; i < n; i++)
    {
        printf("The value in array: %d\n", ptr[i]);
        // ptr[i] ke through har element ki value print karna
    }
    return 0;
}
