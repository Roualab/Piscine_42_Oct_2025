/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 19:38:41 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/28 17:20:38 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 32) && (str[i] <= 126))
			return (0);
		i++;
	}
	return (1);
}

/*
#include <stdio.h>
	int main()
{
	char str[] = "";
	char str1[] = "h\fdshgdfi235";
	char str2[] = " 12.sdJJsd";

	printf("%d", ft_str_is_printable(str));
	printf("%d", ft_str_is_printable(str1));
	printf("%d", ft_str_is_printable(str2));
}*/
