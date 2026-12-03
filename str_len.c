//team with Vira
#include <unistd.h>


void print_number(int number)
{
    char digit;

    if (number >= 10)
        print_number(number / 10);

    digit = (number % 10) + '0';
    write(1, &digit, 1);
}

void str_len(char *str)
{
    int i;

    i = 0;
    while (str[i] != 0)
    {
        i++;
    }

    print_number(i);
    write(1, "\n", 1);
}

int main(void)
{
    str_len("hello");
    return 0;
}