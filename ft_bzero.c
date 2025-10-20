/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:51:45 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 11:32:10 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
// int main()
// {
//     unsigned char num[10];
//     unsigned int n = 5;
//     ft_bzero(num, n);
//     for(unsigned int i = 0; i < 5; i++)
//     {
//         printf("%d", num[i]);
//     }
// }