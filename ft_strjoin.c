/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 13:53:40 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:19:23 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_strlenn(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	int		total_size;
	char	*newstr;

	total_size = ft_strlenn(s1) + ft_strlenn(s2);
	i = 0;
	j = 0;
	newstr = (char *) malloc(sizeof(char) * total_size + 1);
	if (!newstr)
	{
		return (NULL);
	}
	while (s1[i] != '\0')
	{
		newstr[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		newstr[i + j] = s2[j];
		j++;
	}
	return (newstr);
}
// int main()
// {
// 	char *s1 = "Louis ";
// 	char *s2 = "Ruthler";
// 	printf("%s", ft_strjoin(s1,s2));
// }