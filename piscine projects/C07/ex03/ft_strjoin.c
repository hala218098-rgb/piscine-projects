/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halakhal <halakhal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 20:23:14 by halakhal          #+#    #+#             */
/*   Updated: 2025/09/17 20:36:05 by halakhal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_total_length(int size, char **strs, char *sep)
{
	int	i;
	int	sum;

	sum = 0;
	i = 0;
	if (size <= 0)
		return (1);
	while (i < size)
	{
		sum += ft_strlen(strs[i]);
		i++;
	}
	sum += ft_strlen(sep) * (size - 1);
	return (sum);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		j;
	int		c;
	char	*all_together;

	all_together = (char *)malloc(sizeof(char)
			* ft_total_length(size, strs, sep));
	if (all_together == NULL)
		return (0);
	i = 0;
	c = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
			all_together[c++] = strs[i][j++];
		j = 0;
		while (sep[j] && i != size - 1)
			all_together[c++] = sep[j++];
		i++;
	}
	all_together[c] = '\0';
	return (all_together);
}
