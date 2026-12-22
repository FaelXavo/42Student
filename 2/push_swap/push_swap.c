#include "push_swap.h" 

static int	*atoi_arr(int len, char *str_arr[])
{
	int i = 0;
	int	*int_arr;

	int_arr = (int *)malloc(len * sizeof(int));
	while (i < len)
	{
		int_arr[i] = ft_atoi(str_arr[i]);
		i++;
	}
	return int_arr;
}

int main(int argc, char *argv[])
{
	t_stack a;

	a.data = atoi_arr(argc, argv + 1);
	for(int i = 0; i < argc, i++;)
	{
		ft_printf("%d, ", a.data[i]);
	}
}
