#include <stdio.h>

void init(void)
{
    printf("Driver Initialized\n");
}

void read(void)
{
    printf("Reading Data\n");
}

void write(void)
{
    printf("Writing Data\n");
}

typedef struct
{
    void (*Init)(void);
    void (*Read)(void);
    void (*Write)(void);

}Driver_t;

Driver_t Driver =
{
    .Init = init,
    .Read = read,
    .Write = write
};

int main()
{
    Driver.Init();
    Driver.Read();
    Driver.Write();

    return 0;
}