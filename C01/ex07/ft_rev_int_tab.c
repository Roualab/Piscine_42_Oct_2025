/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 16:28:16 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/25 17:13:05 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	holder;
	int	i;

	holder = 0;
	i = 0;
	while (i < (size / 2))
	{
		holder = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = holder;
		i++;
	}
}

/*
#include <stdio.h>

int main ()
{
int tab[]={2,5,1,6,3};
///int tab[]={2,10,3};
int size = (sizeof (tab)/sizeof tab[0]);
int j = 0;
ft_rev_int_tab(tab, size);

while (j <size)
{
	printf("%d ", tab[j]);
	j++;
}
}
*/
