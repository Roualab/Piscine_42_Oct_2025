/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 14:50:42 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/29 16:04:53 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	results;

	i = 1;
	results = nb;
	if ((nb == 1) || (nb == 0))
		return (1);
	if (nb > 1)
	{
		while (i < nb)
		{
			results = results * i;
			i++;
		}
		return (results);
	}
	return (0);
}

/*
#include <stdio.h>
int main()
{
	printf("%d\n", ft_iterative_factorial(5));
	printf("%d\n", ft_iterative_factorial(0));
	printf("%d\n", ft_iterative_factorial(1));
	printf("%d\n", ft_iterative_factorial(-15));
	printf("%d\n", ft_iterative_factorial(231));
}
*/
