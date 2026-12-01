#include <stdio.h> // Standard input/output library (printf ke liye)

#define pi 3.4                       // Constant macro: jahan 'pi' likhenge wahan 3.4 replace hoga
#define SQUAR(NUM) ((NUM) * (NUM))   // Function-like macro: kisi bhi number ka square nikalne ke liye
//syntax
//#define MACRO_NAME(parameters) replacement_expression

int main() {
    float var = pi;                  // 'pi' ki value (3.4) float variable 'var' mein store ki
    float result = SQUAR(pi);        // Compile hone se pehle yeh ((3.4) * (3.4)) ban jayega

    printf("%f\n", result);          // Square ka result (11.560000) print karega
    printf("%f", var);               // 'var' ki value (3.400000) print karega

    return 0;                        // Program successfully khatam hone ka signal
}
