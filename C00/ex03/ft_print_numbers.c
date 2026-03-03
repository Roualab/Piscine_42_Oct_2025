/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 16:41:50 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/14 11:26:51 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	char	ascii_n;

	ascii_n = 48;
	while (ascii_n < 58)
	{
		write (1, &ascii_n, 1);
		ascii_n++;
	}
}
