#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	num;
	int	found;
	char	c;

	i = 0;
	num = 0;
	found = 0;
	if (argc != 2)
		return (0);
	while (argv[1][i])
	{
		c = argv[1][i];
		if (c >= '0' && c <= '9')
		{
			found = 1;
			num = num * 10 + (c - '0');
		}
		else if (found)
			break ;
		i++;
	}
	if (found)
	{
		if (num == 0)
			write(1, "0", 1);
		else
		{
			char	digits[10];
			int		len;

			len = 0;
			while (num > 0)
			{
				digits[len++] = (num % 10) + '0';
				num /= 10;
			}
			while (len > 0)
				write(1, &digits[--len], 1);
		}
		write(1, "\n", 1);
	}
	return (0);
}