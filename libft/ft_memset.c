/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 14:11:31 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/17 16:54:37 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int val, size_t num)
{
	unsigned char	*newptr;
	size_t			i;

	newptr = (unsigned char *)ptr;
	i = 0;
	while (i < num)
	{
		newptr[i] = (unsigned char)val;
		i++;
	}
	return (ptr);
}
// int main()
// {
//     char numb[20] = "LouisRuthler";
//     ft_memset(numb, 'a', 5);
//     printf("%s", numb);
// }