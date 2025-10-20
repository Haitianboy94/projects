/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 13:52:57 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:36:12 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*substrng;

	if (!s)
		return (NULL);
	i = 0;
	substrng = (char *)malloc(sizeof(char) * len + 1);
	if (!substrng)
		return (NULL);
	else
	{
		while (i < len)
		{
			substrng[i] = s[start];
			start++;
			i++;
		}
	}
	substrng[i] = '\0';
	return (substrng);
}
// #include "ft_strlen.c"
// int main()
// {
// 	char str[14] = "Louisssss";
// 	char *ress = ft_substr(str, 3, 10);
// 	printf("%s\n", ress);
// 	printf("%d", ft_strlen(ress));
// 	// free(ft_substr);
// }
