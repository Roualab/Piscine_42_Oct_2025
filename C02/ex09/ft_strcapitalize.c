/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 22:03:35 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/28 17:47:27 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 1;
	while (str[i])
	{
		if ((str[i] >= 'A') && (str[i] <= 'Z'))
			str[i] = str[i] + 32;
		i++;
	}
	str[0] = str[0] - 32;
	while (str[j])
	{
		while  ((str[j] >= 32 && str[j] <= 47) || (str[j] >= 58 && str[j] <= 64) 
				|| (! (str[j + 1] >= '0' && str[j + 1] <= '9')))
			
			j++;

			str[j] = str[j] - 32;
	
	}
	return (str);
}

/*#include <stdio.h>
	int main()
{
	char str[] = "hi, how are you? 42words forty-two; fifty+and+one";

	printf("%s\n", (str));
	printf("%s\n", ft_strcapitalize(str));
}*/
