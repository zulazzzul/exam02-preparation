int main(int ac, char **av)
{
	int repeat;
	int i;
	i = 0;
	
	if(ac != 2)
	{
		write(1, "\n", 1);
		return(0);
	}
	
	while(av[1][i])
	{
		
