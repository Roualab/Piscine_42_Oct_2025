/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 18:36:57 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/29 18:54:44 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if ((nb == 0) || (power == 0))
		return (1);
	if ((nb != 0) && (power > 0))
		return (nb * (ft_recursive_power(nb, power - 1)));
	return (0);
}

/*#include <stdio.h>
int main()
{
	printf("%d\n", ft_recursive_power(10, 3));
	printf("%d\n", ft_recursive_power(0, 0));
	printf("%d\n", ft_recursive_power(1, 0));
	printf("%d\n", ft_recursive_power(-9, 3));
	printf("%d\n", ft_recursive_power(10,-3));
}*/
