//team with Vira
#include <unistd.h>

void print_number(int number)
{
    unsigned int n;
    char digit;

    n = number;
    if (number < 0)
    {
        write(1, "-", 1);
        n = 0U - n;
    }
    if (n >= 10)
        print_number(n / 10);

    digit = (n % 10) + '0';
    write(1, &digit, 1);
}

void reverse_ints(int *sequence, int size)
{
    int i;
    int temp;

    i = 0;
    while (i < size / 2)
    {
        temp = sequence[i];
        sequence[i] = sequence[size - 1 - i];
        sequence[size - 1 - i] = temp;
        i++;
    }

    i = 0;
    while (i < size)
    {
        print_number(sequence[i]);
        if (i < size - 1)
            write(1, " ", 1);
        i++;
    }
    write(1, "\n", 1);
}

int main(void)
{
    int numbers[] = {1, 2, 3, 4, 5};

    reverse_ints(numbers, 5);
    return 0;
}