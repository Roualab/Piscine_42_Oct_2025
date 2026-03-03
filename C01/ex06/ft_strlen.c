/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 15:14:50 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/19 17:12:42 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	x;

	x = 0;
	while (*str != '\0')
	{
		x++;
		str++;
	}
	return (x);
}
/*#include <stdio.h>

int main ()
{
	char str[]= "Good morning";
	ft_strlen(str);
	printf("The number of characters in %s is: %d\n", str, ft_strlen(str));
}*/
