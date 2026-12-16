#include<stdio.h>
#include<stdlib.h>
int main(void)
{
        int *p = realloc(5 * sizeof *p);

        if(p==NULL)
        {
                return 1;
        }

        p[0]=10;
        p[1]=20;

        printf("%d %d\n", p[0], p[1]);

        free(p);

        p = NULL;

        return 0;
}

