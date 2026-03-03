/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 16:08:20 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/16 16:46:22 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	x;

	x = *a / *b;
	*b = *a % *b;
	*a = x;
}

/*#include <stdio.h>

int main (void)
{
	int* a;
	int* b;
	int z;
	int y;

	a = &z;
	b = &y;
	*a = 9;
	*b = 2;

	ft_ultimate_div_mod(a, b);

	printf("new value of a: %d\n", *a);
	printf("new value of b: %d\n", *b);
	}*/
