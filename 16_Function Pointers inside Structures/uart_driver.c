#include <stdio.h>
typedef struct
{
    void (*inint)(void);
    void (*reseve)(void);
    void (*deint)(void);
    void (*send)(void);
} uart_t;
void inint(void)
{
    printf("\ninint");
};
void send(void)
{
    printf("\nsend");
};
void reseve(void)
{
    printf("\nreseve");
};
void deint(void)
{
    printf("\ndeint");
};
int main()
{
    uart_t u = {
        .inint = inint,
        .reseve = reseve,
        .deint = deint,
        .send = send,
    };

    u.inint();
    u.reseve();
    u.deint();
    u.send();

    return 0;
}