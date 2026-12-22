#include <stdio.h>

int main()
{
#ifdef _WIN32
    if (sizeof(void*) == 8)
        printf("-DNT64 ");
    else
        printf("-DNT ");
#else
    if (sizeof(void*) == 8)
        printf("-DLIN64 ");
    else
        printf("-DLIN ");
#endif

    printf("-DSIZEOF_VOID_P=%d -DSIZEOF_LONG=%d -DSIZEOF_INT=%d\n",
           (int)sizeof(void*),
           (int)sizeof(long),
           (int)sizeof(int) );

    return 0;
}
