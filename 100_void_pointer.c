
#include <stdio.h>

int main()
{
    int a = 89;
    float b = 5.55;

    void *ptr1 = &a;  // Void pointer mein int ka address diya

    printf("Integer value is: %d\n", *(int *)ptr1);
    // Pehle void pointer ko int pointer banaya, phir value access ki

    ptr1 = &b;  // Ab void pointer mein float ka address diya

    printf("Float value is: %f\n", *(float *)ptr1);
    // Pehle void pointer ko float pointer banaya, phir value access ki

    return 0;
}
  // malloc() aur calloc() bhi void pointer return karte hain.
// Lekin humne starting mein int * likhkar us address ko int pointer mein store kar liya tha.
// Matlab malloc() se mili memory ko hum integer data store karne ke liye use kar rahe the.
//int *ptr = malloc(n * sizeof(*ptr)); starting mai
