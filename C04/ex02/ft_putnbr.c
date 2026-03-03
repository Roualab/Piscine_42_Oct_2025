/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 12:43:05 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/30 16:41:20 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	int		i;
	char	str[13];
	long	num;

	i = 0;
	num = nb;
	if (num < 0)
	{
		write (1, "-", 1);
		num = -num;
	}
	else if (num == 0)
		write(1, "0", 1);
	while (num > 0)
	{
		str[i++] = (num % 10) + '0';
		num = num / 10;
	}
	i--;
	while (str[i])
		write(1, &str[i--], 1);
}

/*int main()
{
	int nb = -2147483648;
	ft_putnbr(nb);
}*/
