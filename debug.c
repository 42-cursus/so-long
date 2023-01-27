debug


void	print_map(char **array)
{
	int	i;

	i = 0;
	ft_printf("\n");
	while (array[i])
	{
		ft_printf("%d = %s\n", i, array[i]);
		i++;
	}
}
