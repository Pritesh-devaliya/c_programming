#include <stdio.h>
struct car
{
    char eng[50];
    char fual[50];
    float city_milage[10];
} c1;
int main()
{
    struct car c1 = {"500", "100", {20.0}};
    printf("car eng :%s", c1.eng);
    printf("fual is :%s", c1.fual);
    printf("city milage :%.1f", c1.city_milage[0]);
    return 0;
}
