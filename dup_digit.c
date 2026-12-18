#include <unistd.h>

int main(int argc, char **argv)
{
    int digit;
    int result;
    char c;

    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '9'
        || argv[1][1] != '\0')
    {
        write(1, "Error: not a single digit number\n",
            sizeof("Error: not a single digit number\n") - 1);
        return (1);
    }

    digit = argv[1][0] - '0';
    result = digit * 2;

    if (result >= 10)
    {
        c = result / 10 + '0';
        write(1, &c, 1);
    }

    c = result % 10 + '0';
    write(1, &c, 1);
    write(1, "\n", 1);

    return (0);
}
