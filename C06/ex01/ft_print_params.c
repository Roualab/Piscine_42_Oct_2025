/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 17:27:28 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/30 18:52:00 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;
	int j;

	i = 1;
	j = 0;
	while (i < ac)
	{
			while (av[i][j])
			{
				write (1, &av[i][j], 1);
				j++;
			}
		write (1, "\n", 1);
		j = 0;
		i++;
	}
	return (0);
}
