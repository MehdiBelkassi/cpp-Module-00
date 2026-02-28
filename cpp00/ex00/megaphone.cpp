#include <iostream>
#include <string>
#include <cstring>
#include <ctype.h>

int main(int argc, char **argv)
{
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }
    else
    {
        int i = 1;
        while(argv[i])
        {
            int j = 0;
            while (argv[i][j])
            {
                if (isalpha(argv[i][j]))
                    std::cout << (char)toupper(argv[i][j]);
                else
                    std::cout << (char)argv[i][j];
                j++;
            }
            i++;
        }
        std::cout << std::endl;
    }
    return 0;
}
