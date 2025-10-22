/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 14:30:37 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 12:07:34 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t count)
{
	unsigned char	*newdest;
	unsigned char	*newsrc;
	size_t			i;

	if (count == 0 || dest == src)
		return (dest);
	i = 0;
	newdest = (unsigned char *)dest;
	newsrc = (unsigned char *)src;
	if (newdest < newsrc)
	{
		while (count--)
			*newdest++ = *newsrc++;
	}
	else
	{
		i = count;
		while (i > 0)
		{
			newdest[i - 1] = newsrc[i - 1];
			i--;
		}
	}
	return (dest);
}
// int main()
// {
// 	unsigned char src[20] = "All to move";
// 	unsigned char dest[20];
// 	char *resss = ft_memmove(dest, src, sizeof(src));
// 	printf("%s", resss);
// }