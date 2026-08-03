#include <stdio.h>

typedef struct
{
    void (*Init)(void *);
} Driver_t;

void Init_Function(void *obj)
{
    printf("Init called\n");
}

int main()
{
    int obj = 10;

    Driver_t Drv = {
        .Init = Init_Function
    };

    // Both are valid
    Drv.Init(&obj);
    (*Drv.Init)(&obj);

    return 0;
}