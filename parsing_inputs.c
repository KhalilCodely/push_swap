
#include <unistd.h>

//Check_if digit

// check if valid_number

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
            write(1, &argv[1][i], 1);
            i++;
        }
    }
}