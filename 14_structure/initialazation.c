#include <stdio.h>
/**
 * @brief Structure to store three integer values.
 *
 * This structure contains three integer members:
 * x, y, and z.
 */
struct a
{
    int x, y, z;
};
/**
 * @brief Demonstrates designated initialization of a structure.
 *
 * This program initializes the members of a structure using
 * designated initializers and then displays their values.
 *
 * @note Designated initializers (e.g., `.x = value`) allow
 *       specific structure members to be initialized by name.
 *
 * @return 0 Indicates successful program execution.
 */
int main()
{
    struct a a = {a.x = 5, a.y = 6, a.z = 10};

    printf("%d %d %d\n", a.x, a.y, a.z);
}