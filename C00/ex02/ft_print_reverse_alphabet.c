/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 20:08:09 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/13 16:38:14 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	alpha;
	int		i;

	alpha = 'z';
	i = 26;
	while (i > 0)
	{
		write(1, &alpha, 1);
		i--;
		alpha--;
	}
}
