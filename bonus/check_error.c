
#include "checker.h"

int check_error(char *s, int *error)
{
    if (!s)
    {
        *error = 1;
        return (0);
    }
    return (1);
}