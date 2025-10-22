/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 12:55:21 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/17 16:40:17 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *buf, int c, size_t count)
{
	unsigned char	*newbuf;
	size_t			i;

	newbuf = (unsigned char *)buf;
	i = 0;
	while (i < count)
	{
		if (newbuf[i] == (unsigned char) c)
		{
			return (&newbuf[i]);
		}
		i++;
	}
	return (0);
}
// int main()
// {
// 	char name[5] = "Louis";
// 	char *resul = ft_memchr(name, 'u', 5);
// 	printf("%s", resul);
// }