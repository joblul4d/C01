void	ft_ft(int *nbr)
{
	*nbr = 42;
}

int	main(void)
{
	int num = 12;
	printf("%d\n", num);
	ft_ft(&num);
	printf("%d\n", num);
}
