/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 18:32:26 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/28 16:59:24 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

/*#include <stdio.h>
int main ()
{
	unsigned int n;
	
	n = 4;
	
	char src[] = "asdfghjkl";
	char dest[15] = "ASDFGHJKL";

	ft_strncpy(dest, src, n);

	printf("%s\n", ft_strncpy(dest, src, n));


}*/
