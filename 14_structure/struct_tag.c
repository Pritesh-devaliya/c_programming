#include <stdio.h>
struct car
{
    char eng[50];
    char fual[50];
    int city_milage;
} c1;
int main()
{
    struct car c1 = {"500", "100", 20};
    printf("\ncar eng :%s", c1.eng);
    printf("\nfual is :%s", c1.fual);
    printf("\ncity milage :%d", c1.city_milage);
    return 0;
}
