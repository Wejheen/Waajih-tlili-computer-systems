
// Working alone

#include <unistd.h>

void printnum(int n)
{
    long num;
    char c;

    num = n;

    if (num < 0)
    {
        write(1, "-", 1);
        num = -num;
    }

    if (num >= 10)
        printnum(num / 10);

    c = num % 10 + '0';
    write(1, &c, 1);
}

int main(int argc, char **argv)
{
    int i;
    int negative;
    long long num;
    long long limit;
    int digit;

    if (argc != 2)
        return (1);

    i = 0;
    while (argv[1][i] != '\0'
        && (argv[1][i] < '0' || argv[1][i] > '9'))
        i++;

    if (argv[1][i] == '\0')
    {
        write(1, "Error: no number found\n",
            sizeof("Error: no number found\n") - 1);
        return (1);
    }

    negative = 0;
    if (i > 0 && argv[1][i - 1] == '-')
        negative = 1;

    if (negative)
        limit = 2147483648LL;
    else
        limit = 2147483647LL;

    num = 0;
    while (argv[1][i] >= '0' && argv[1][i] <= '9')
    {
        digit = argv[1][i] - '0';

        if (num > (limit - digit) / 10)
        {
            write(1, "Error: value too big\n",
                sizeof("Error: value too big\n") - 1);
            return (1);
        }

        num = num * 10 + digit;
        i++;
    }

    if (negative)
        num = -num;

    printnum((int)num);
    write(1, "\n", 1);

    return (0);
}
