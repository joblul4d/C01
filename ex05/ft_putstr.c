#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int i;
	i = 0;
	while (str[0] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}

}

int	main (void)
{	
	char *word = "Joblul";
	ft_putstr(word);
}
