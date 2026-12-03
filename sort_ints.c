//team with Vira
#include <unistd.h>

static void print_long(long n)
{
    char digit;

    if (n >= 10)
        print_long(n / 10);

    digit = (n % 10) + '0';
    write(1, &digit, 1);
}

static void printnum(int n)
{
    long num;

    num = n;
    if (num < 0)
    {
        write(1, "-", 1);
        num = -num;
    }
    print_long(num);
}

void sort_ints(int *sequence, int size)
{
    int i;
    int j;
    int temp;

    i = 0;
    while (i < size - 1)
    {
        j = 0;
        while (j < size - 1 - i)
        {
            if (sequence[j] > sequence[j + 1])
            {
                temp = sequence[j];
                sequence[j] = sequence[j + 1];
                sequence[j + 1] = temp;
            }
            j++;
        }
        i++;
    }

    i = 0;
    while (i < size)
    {
        printnum(sequence[i]);
        write(1, " ", 1);
        i++;
    }
    write(1, "\n", 1);
}