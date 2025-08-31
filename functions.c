#include <stdio.h>
#include <stdlib.h>

int main()
{
    sayHi("joe", 5);
    sayHi("Mike", 6);
    sayHi("Oscar", 7);
    return 0;
}

void sayHi(char name[], int age)
{
    printf("Hello %s, you are %d\n", name, age);
}