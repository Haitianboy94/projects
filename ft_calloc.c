/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 12:18:32 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 11:43:39 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#define SIZEINT INT_MAX

void	*ft_calloc(size_t num, size_t size)
{
	size_t	total;
	int		*ptr;

	if (size != 0 && num > SIZEINT / size)
	{
		return (NULL);
	}
	total = num * size;
	ptr = malloc(total);
	if (!ptr)
	{
		return (NULL);
	}
	if (total != 0)
	{
		ft_memset(ptr, 0, total);
	}
	return (ptr);
}
// int main()
// {
//     int *ptr = ft_calloc(0, sizeof(int));
//     for(int i = 0; i < 5; i++)
//     {
//         printf("%d", ptr[i]);
//     }
// }
