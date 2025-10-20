/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 16:46:04 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:13:00 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_strleni(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcat(char *dst, const char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	int				src_len;

	src_len = ft_strleni(src);
	i = 0;
	j = 0;
	while (dst[i] != '\0' && i < size)
	{
		i++;
	}
	if (i == size)
	{
		return (size + src_len);
	}
	while (src[j] != '\0' && (i + j + 1 < size))
	{
		dst[i + j] = src[j];
		j++;
	}
	if (i + j < size)
		dst[i + j] = '\0';
	return (i + src_len);
}
// int main()
// {
// 	char dest[20] = "Louis";
// 	char src[20] = "Ruthlrer";
// 	unsigned int ress = ft_strlcat(dest, src, 5);
// 	printf("%d", ress);
// }