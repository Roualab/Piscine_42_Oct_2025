/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:11:34 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/16 14:27:52 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}

/*#include <stdio.h>
int main ()
{
	int* a;
	int* b;
	int x;
	int y;
	
	x = 12;
	y = 30;
	a = &x;
	b = &y;

	ft_swap(a, b);
	printf("new A is %d\n", *a);
	printf("new B is %d\n", *b);
}*/
