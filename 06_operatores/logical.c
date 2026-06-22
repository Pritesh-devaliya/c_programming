//logical opretor
#include <stdio.h>

int main() {
    int height = 180;  
    int age = 22;
    int has_ticket = 1; 

    printf("Your stats: Height = %dcm, Age = %d, Has Ticket = %d\n\n", height, age, has_ticket);

    
    
    printf("Can go on the rollercoaster? (age > 18 && height > 150): %d\n", 
           (age > 18 && height > 150));

    
    
    printf("Can enter the venue? (has_ticket == 1 || age > 60): %d\n", 
           (has_ticket == 1 || age > 60));

    
    
    printf("Is NOT a minor? !(age < 18): %d\n", !(age < 18));

    return 0;
}