/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 14:49:38 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/21 16:23:54 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (((unsigned char)s1[i] && (unsigned char)s2[i] != '\0')
		&& (unsigned char)(s1[i] == (unsigned char)s2[i]))
	{
		i++;
	}
	if (i >= n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
// int main()
// {
// 	char s1[] = "test\200";
// 	char s2[] = "test\0";
// 	int res = ft_strncmp(s1, s2, 6);
// 	printf("%d", res);
// }