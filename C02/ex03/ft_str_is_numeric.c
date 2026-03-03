/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 21:13:36 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/25 19:28:21 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (((str[i] >= '0') && (str[i] <= '9')) || (str[i] == '\0'))
		{
			i++;
		}
		else 
			return (0);
	}
	return (1);
}

/*#include <stdio.h>
int main ()
{

	char str[] = "44545k24";
	char str1[] = "4424";
	char str2[] = "";

	printf("%d\n", ft_str_is_numeric(str));
	printf("%d\n", ft_str_is_numeric(str1));
	printf("%d\n", ft_str_is_numeric(str2));




}*/
