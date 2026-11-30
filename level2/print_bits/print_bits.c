#include <unistd.h>

void print_bits(unsigned char octet)
{
	int i; // posicao que queremos dos 8 bits
	char c; // guarda o valor do caracteres

	i = 7;
	while (i >= 0)
	{
	  c = '0' + (octet >> i & 1);
	  write(1, &c, 1);
	  i--;
	}
}

/* int main(void)
{
	print_bits(2);
	write(1, "\n", 1);
	return(0);
}
*/
