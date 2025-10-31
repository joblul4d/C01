void	ft_swap(int *a, int *b)
{
	int temp;
	
	temp = *a;
	*a = *b;
	*b = temp;

}

#include <stdio.h>

int	main(void)
{
	int n1 = 10;
	int n2 = 20;
	ft_swap(&n1, &n2);
	printf("%d\n%d\n", n1, n2);
}
