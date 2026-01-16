#include <stdio.h>
int add(int x, int y);
int main()
{
    int n1, n2, sum;
    printf("Enter any two numbers to add:\n");
    scanf("%d %d", &n1, &n2);
    sum = add(n1, n2);
    printf("Sum of the numbers is:%d\n", sum);
    return 0;
}
int add(int x, int y)
{
    int result;
    result = x + y;
    return result;
}