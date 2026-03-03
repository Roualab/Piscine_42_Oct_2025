/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 18:55:51 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/25 18:54:10 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(((str[i] >= 'a') && (str[i] <= 'z')) 
				|| ((str[i] >= 'A') && (str[i] <= 'Z'))))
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

	char str[] = "";
	char str1[] = "kljsjkhdskjhsjk";
	char str2[] = "l;jkjld1kljsdkjs";
	
	printf("%d\n", ft_str_is_alpha(str));
	printf("%d\n", ft_str_is_alpha(str1));
	printf("%d\n", ft_str_is_alpha(str2));

}*/
