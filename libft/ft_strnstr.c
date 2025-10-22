/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 18:01:02 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 15:07:31 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(char *str, char *to_find, size_t nb)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (to_find[i] == '\0')
		return (str);
	while (str[i] != '\0' && i < nb)
	{
		j = 0;
		while (str[i + j] == to_find[j] && (i + j) < nb && to_find[j] != '\0')
		{
			j++;
		}
		if (to_find[j] == '\0')
			return (str + i);
		i++;
	}
	return (NULL);
}
// int main()
// {
// 	char src[50] = "lorem ipsum dolor sit amet";
// 	char to_find[20] = "jos";
// 	char *result = ft_strnstr(src, to_find, 15);
// 	printf("%s", result);
// }