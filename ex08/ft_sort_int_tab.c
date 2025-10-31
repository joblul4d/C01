#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{	
	int i;
	int temp;
	while (size >= 0)
	{	
		i = 0;
		while (i < size -1)
		{
			if (tab[i] > tab[i + 1])

				temp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = temp;
			i++;
		}
		size--;
	}
}

int	main(void)
{
	int tab[6] = {1, 5, 2, 4, 7, 6};
	size = 6;
	ft_sort_int_tab(tab, 6);
	
	int i = 0;
	while (i < size)
	{
		printf("%d", tab[i]);
		if (i < size -1)
			printf(", ");
		i++;
	}
}
