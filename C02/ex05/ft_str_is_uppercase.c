/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:41:11 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/21 15:01:29 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 'A') || (str[i] > 'Z'))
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
int main()
{

	char str[] = "AFdJH.";
	char  str1[] = "djskjdsD";
	char  str2[] = "KLD";
	char  str3[] = "";

	ft_str_is_uppercase(str);

	printf("%d\n",ft_str_is_uppercase(str)); 
	printf("%d\n",ft_str_is_uppercase(str1)); 
	printf("%d\n",ft_str_is_uppercase(str2)); 
	printf("%d\n",ft_str_is_uppercase(str3)); 

}*/
