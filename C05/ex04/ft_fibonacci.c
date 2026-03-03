/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 18:55:39 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/29 19:40:13 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	t[15] = {0, 1, 1, 2};
	int i;
	i = 0;
	if (index < 0)
	return (-1);
	
	i = 4;
	if (index > 1)
	{
		while (i <= index) 
		{
			t[i] = t[i-1] + t[i-2];
			i++;
		}
	return( t[i] + ft_fibonacci(index));
	}
return (0);
}

#include<stdio.h>
int main ()
{
	printf("%d\n", ft_fibonacci(9));
}
