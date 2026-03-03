/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rlabbaou <rlabbaou@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:28:43 by rlabbaou          #+#    #+#             */
/*   Updated: 2025/10/16 16:07:28 by rlabbaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/* #include <stdio.h>
int	main(void)
{
 	int dv;
	int md;
	int* div;
	int* mod;
	int a;
	int b;

	a = 5;
	b = 3;
	div = &dv;
	mod = &md;

	ft_div_mod(a, b, div, mod);

	printf("division result is: %d\n", *div);
	printf("division result address  is: %p\n", div);
	printf("remainder result is: %d\n", *mod);
	printf("remainder result address  is: %p\n", mod);
}*/
