//team with "Ahmad Gamal"
#include <unistd.h>

void printnum(int n)
{
    char c;

    if (n >= 10)
        printnum(n / 10);

    c = (n % 10) + '0';
    write(1, &c, 1);
}

void str_len(char *str)
{
    int count = 0;

    while (str[count] != '\0')
    {
        count++;
    }

    printnum(count);
    write(1, "\n", 1);
}

int main(void)
{
    str_len("Hello");
    str_len("Computer Systems");
    str_len("Ahmad Gamal");

    return 0;
}