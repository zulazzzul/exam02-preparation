#include <unistd.h>
int main(int argc, char **argv)
{
    int i = 0;

    // If there's not at least 1 parameter, write newline and return
    if (argc != 2)
    {
        write(1, "\n", 1);
        return (0);
    }
    // Iterate through the string until '\0'
    while(argv[1][i] != '\0')
    {
        // Check if we're at a capital letter (camelCase's word separator)
        if(argv[1][i] >= 'A' && argv[1][i] <= 'Z')
        {
            write(1, "_", 1);   // Write a '_' (snake_case's word separator)
            argv[1][i] = argv[1][i] + 32; // Convert the character to lowercase
        }
        write(1, &argv[1][i], 1);   // Print the current character
        i++;
    }
    write(1, "\n", 1);
    return (0);
}
// taBomTa
// ta_bom_ta
