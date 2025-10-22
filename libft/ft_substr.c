/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 13:52:57 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 12:56:39 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	ft_strlenz(const char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*substrng;

	if (!s)
		return (NULL);
	if (start > ft_strlenz(s))
		return (ft_strdup(""));
	if (len > ft_strlenz(s + start))
		len = ft_strlenz(s + start);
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
// int main()
// {
// 	char str[14] = "Louisssss";
// 	char *ress = ft_substr(str, 3, 8);
// 	printf("%s\n", ress);
// 	printf("%d", ft_strlenz(ress));
// }
