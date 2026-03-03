/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 16:48:45 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/29 17:21:38 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	results;
	int	i;

	results = 1;
	i = 0;
	if (power == 0)
		return (1);
	if ((nb < 0) || (nb > 0))
	{
		while ((i < power) && (i >= 0))
		{
			results = (results * nb) + (0 * i);
			i++;
		}
		return (results);
	}
	return (0);
}

/*#include <stdio.h>
int main()
{
	printf("%d\n", ft_iterative_power(6, 6));
	printf("%d\n", ft_iterative_power(0, 0));
	printf("%d\n", ft_iterative_power(2, 0));
	printf("%d\n", ft_iterative_power(-6, 3));
}*/
