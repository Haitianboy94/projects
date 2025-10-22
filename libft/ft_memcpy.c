/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 12:27:17 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 11:39:56 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*newdest;
	unsigned char	*newsrc;
	size_t			i;

	if (dest == (void *)0 && src == (void *)0)
		return (dest);
	newsrc = (unsigned char *)src;
	newdest = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		newdest[i] = newsrc[i];
		i++;
	}
	return (dest);
}
// int main()
// {
// 	char s1[20] = "charS1";
// 	char s2[20] = "charS2";
// 	char *resss = ft_memcpy(s1, s2, 3);
// 	printf(" S1 = %s", resss);
// }