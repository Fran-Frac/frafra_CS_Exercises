#include <unistd.h>

int main(int argc, char **argv)
{
    char dig;
    char res;

    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '9'
        || argv[1][1] != '\0')
    {
        write(1, "error: not a single digit number\n", 34);
        return (1);
    }

    dig = argv[1][0] - '0';
    res = dig * 2 + '0';

    if (digit * 2 >= 10)
    {
        res = dig * 2 / 10 + '0';
        write(1, &res, 1);
        res = dig * 2 % 10 + '0';
    }

    else
        res = dig * 2 + '0';

    write(1, &res, 1);
    write(1, "\n", 1);

    return (0);
}