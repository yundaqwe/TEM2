#include <stdio.h>
#include "foo_bar.h" /* Include the header here, to obtain the function declaration */

int main(void)
{

    int a = foo(3); /* Use the function here */
    int b = bar(3);
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}
