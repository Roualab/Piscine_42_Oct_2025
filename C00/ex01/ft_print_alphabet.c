/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 18:01:37 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/16 10:42:04 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	int		i;
	char	alpha;

	alpha = 'a';
	i = 0;
	while (i < 26)
	{
		write(1, &alpha, 1);
		i++;
		alpha++;
	}
}
