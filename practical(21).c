#include <stdio.h>
int externVar = 50;
void demonstrateStorage()
{
    auto int autoVar = 10;
    static int staticVar = 10;
    register int regVar = 5;
    autoVar++;
    staticVar++;
    regVar++;
    printf("autoVar = %d, staticVar = %d, regVar = %d\n", autoVar, staticVar, regVar);
}
int main()
{
    extern int externVar;
    printf("Initial externVar = %d\n\n", externVar);
    printf("First function call:\n");
    demonstrateStorage();
    printf("Second function call:\n");
    demonstrateStorage();
    printf("Third function call:\n");
    demonstrateStorage();
    externVar += 25;
    printf("\nModified externVar = %d\n", externVar);
    return 0;
}
