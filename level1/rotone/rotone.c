#include <unistd.h>

int main(int ac, char **av)
{i
	int i = 0; // str[i]

	if(ac != 2)
    {
        write(1, "\n", 1);
        return (0);
    }

    i = 0;
    while (str[i])
    {
        if (str[i] >= 'a' && str[i] < 'z')
        {
            str[i] = str[i] + 1;
            write(1, &str[i], 1);
        }
        else if (str[i] >= 'A' && str[i] < 'Z')
        {
            str[i] = str[i] + 1;
            write(1, &str[i], 1);
        }

        if (str[i] == 'z')
        {
            write(1, "a", 1);
        }
        else (str[i] == 'Z')
        {
            write(1, "A", 1);
        }
        i++;
    }
    write(1, "\n", 1);
    return (0);
}
