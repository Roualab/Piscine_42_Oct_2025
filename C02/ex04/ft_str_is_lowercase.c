/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:11:02 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/25 19:35:45 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((str[i] >= 'a') && (str[i] <= 'z')))
		{
			return (0);
		}
		else 
		{
			i++;
		}
	}
	return (1);
}

/*#include <stdio.h>
int main ()
{
 
	char  str[] = "djskjdsD";
	char  str1[] = "dazzjsk";
	char  str2[] = "";
	ft_str_is_lowercase(str);

	printf("%d\n", ft_str_is_lowercase(str));
	printf("%d\n", ft_str_is_lowercase(str1));
	printf("%d\n", ft_str_is_lowercase(str2));

}*/
