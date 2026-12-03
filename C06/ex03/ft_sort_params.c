
#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	index;

	index = 0;
	while (s1[index] != '\0' && s1[index] == s2[index])
		index++;
	return ((unsigned char)s1[index] - (unsigned char)s2[index]);
}

void	ft_sort_params_by_buble(int count, char **params)
{
	int		is_swapped;
	int		index;
	char	*tmp;

	is_swapped = 1;
	while (is_swapped)
	{
		is_swapped = 0;
		index = 0;
		while (index < count - 1)
		{
			if (ft_strcmp(params[index], params[index + 1]) > 0)
			{tmp
				tmp = params[index];
				params[index] = params[index + 1];
				params[index + 1] = tmp;
				is_swapped = 1;
			}
			index++;
		}
	}
}

void	ft_print_str(char *str)
{
	int	char_index;

	char_index = 0;
	while (str[char_index] != '\0')
	{
		write(1, &str[char_index], 1);
		char_index++;
	}
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	int		index;
	int		params_count;
	char	**params_array;

	if (argc <= 1)
		return (0);
	params_count = argc - 1;
	params_array = argv + 1;
	ft_sort_params_by_buble(params_count, params_array);
	index = 0;
	while (index < params_count)
	{
		ft_print_str(params_array[index]);
		index++;
	}
	return (0);
}
