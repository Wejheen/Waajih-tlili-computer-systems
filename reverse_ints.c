//team with "Ahmad Gamal"
#include <unistd.h>

void printnum(int n)
{
    long num = n;
    char c;

    if (num < 0)
    {
        write(1, "-", 1);
        num = -num;
    }

    if (num >= 10)
        printnum(num / 10);

    c = (num % 10) + '0';
    write(1, &c, 1);
}

void reverse_ints(int *sequence, int size)
{
    int i = 0;
    int temp;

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
        printnum(sequence[i]);
        write(1, " ", 1);
        i++;
    }

    write(1, "\n", 1);
}

int main(void)
{
    int sequence[] = {1, 2, 3, 4, 5};

    reverse_ints(sequence, 5);

    return 0;
}