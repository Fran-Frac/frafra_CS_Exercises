//Team with Ahmad
#include <unistd.h>

void Swap_Int(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void Print_Int(int n)
{
    char digit;

    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }

    if (n >= 10)
        Print_Int(n / 10);

    digit = (n % 10) + '0';
    write(1, &digit, 1);
}

int main()
{
    int x = 33, y = 99;

    Swap_Int(&x, &y);

    write(1, "x = ", 4);
    Print_Int(x);
    write(1, ", y = ", 5);
    Print_Int(y);
    write(1, "\n", 1);

    return 0;
}