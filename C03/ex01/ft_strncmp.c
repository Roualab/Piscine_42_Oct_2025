/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 20:16:36 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/30 16:24:23 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0) 
		return (0);
	while (s1[i] && s2[i] && (s1[i] == s2[i]) && (i < n))
		i++;
	return (s1[i] - s2[i]);
}

/*#include <stdio.h>
#include <string.h>
int main ()
{
	unsigned int	n = 5;
	char str[20] = "Hallo roua";
	char str1[20] = "Hallo roua";
	char str2[20] = "";
	char str3[] = "Hol";
		
	printf ("%d\n", strncmp(str,str1, n));
	printf ("%d\n", ft_strncmp(str,str1, n));
	printf ("%d\n", ft_strncmp(str,str2, n));
	printf ("%d\n", strncmp(str,str2, n));
	printf ("%d\n", ft_strncmp(str3,str2, n));
}*/
