/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halakhal <halakhal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 19:56:49 by halakhal          #+#    #+#             */
/*   Updated: 2025/09/26 17:55:52 by halakhal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ft(int *nbr)
{
	*nbr = 42;
}

#include <stdio.h>

int main()
{
	int j = 5;
	int *s = &j;

	printf("val of j:	%d\n", j);
	printf("address of j:	%p\n", &j);
	printf("val of s:	%p\n", s);
	printf("address of s:	%p\n", &s);
	printf("dereference of s:	%d\n", *s);
	ft_ft(&j);
}
