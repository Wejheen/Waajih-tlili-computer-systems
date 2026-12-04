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

void sort_ints(int *sequence, int size)
{
    int i = 0;
    int j;
    int temp;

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

int main(void)
{
    int sequence[] = {8, 3, 5, 1, 2};

    sort_ints(sequence, 5);

    return 0;
}