/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:16:43 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/17 16:42:11 by rulouis          ###   ########.fr       */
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
	while (newbuf1[i] && newbuf2[i] != '\0' && (newbuf1[i] == newbuf2[i]))
	{
		i++;
	}
	if (i >= count)
	{
		return (0);
	}
	return (newbuf1[i] - newbuf2[i]);
}
// int main()
// {
// 	char buff1[] = "louisP";
// 	char buff2[] = "louisZ";
// 	int rest = ft_memcmp(buff1, buff2, 6);
// 	printf("%d", rest);
// }