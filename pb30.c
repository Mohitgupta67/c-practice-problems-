// wap to add two complex number using structure.
#include <stdio.h>

struct complex
{
    int a;
    int i;
};
int main()
{
    struct complex c1 = {34, 2};
    struct complex c2 = {32, 3};

    printf("%d  i%d", (c1.a + c2.a), (c1.i + c2.i));
    return 0;
}