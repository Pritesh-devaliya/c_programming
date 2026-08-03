#include <stdio.h>
/**
 * @brief Union containing two integer members.
 *
 * Both members share the same memory location.
 * Writing to one member affects the value of the
 * other because they occupy the same storage.
 */
union  abc{
    int a;
    int b;

};
/**
 * @brief Demonstrates a pointer to a union.
 *
 * This program creates a union variable, assigns a value
 * to one member, accesses the union through a pointer,
 * and prints the values using the arrow (->) operator.
 *
 * @return 0 Indicates successful program execution.
 */
int main (){
    union abc var;
    var.a = 90;
    union abc *p =&var;
    printf ("%d %c",p->a,p->b);
    
    return 0;
}
