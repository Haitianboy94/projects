/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:16:43 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 12:04:38 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(void *buf1, void *buf2, size_t count)
{
	unsigned char	*newbuf1;
	unsigned char	*newbuf2;
	size_t			i;

	i = 0;
	newbuf1 = (unsigned char *)buf1;
	newbuf2 = (unsigned char *)buf2;
	while (i < count)
	{
		if ((unsigned char)newbuf1[i] != (unsigned char)newbuf2[i])
			return ((unsigned char)newbuf1[i] - (unsigned char)newbuf2[i]);
		i++;
	}
	return (0);
}
// int main()
// {
// 	char buff1[] = "louisZ";
// 	char buff2[] = "louisP";
// 	int rest = ft_memcmp(buff1, buff2, 6);
// 	printf("%d", rest);
// }