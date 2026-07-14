#include <stdio.h>


typedef struct
{
    int stduent[5];
    int mark[5];
} stduent_t;


int main()
{
    int i,max;
    stduent_t a1[5] = {{1, 45}, {2, 55}, {3, 60}, {4, 63}, {5, 90}};
    
    max =a1[0].mark;
    for (i = 0; i <= 5; i++)
    {
       if (a1[i].mark > max){
        max = a1[i].mark;
       }
    }
    printf("%d", max);
    return 0;

    
} 
