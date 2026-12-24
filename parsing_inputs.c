
#include <unistd.h>

// Check_if digit
int check_digit(char digit)
{
    if (digit >= '0' && digit <= '9')
        return (1);
    return (0);
}

// check if valid_number
int valid_number(char *number)
{
    int i;
    i = 0;
    if (number[i] == '-' || number[i] == '+')
    {
        i++;
    }
    while (number[i])
    {
        if (!check_digit(number[i]))
        {
            return (1);
        }
        i++;
    }
    return (0);
}

int has_duplicate(int num, int size)
{
    int i;
    int j;

    i = 0;
    while (i > 0)
    {
        j = 0;
        while (s[j])
        {
            if (s[j] )
        }

        i++;
    }
}
// main method
int main(int argc, char **argv)
{
    int i;
    int k;

    i = 0;
    k = 0;
    if (argc == 2)
    {
        while (argv[1][i])
        {
            if (!valid_number(&argv[1][i]))
                write(1, &argv[1][i], 1);
            i++;
        }
    }
}