/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 14:14:57 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 11:10:59 by rulouis          ###   ########.fr       */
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

static const char	*ft_strchrr(const char *str, int ch)
{
	int	i;

	if (!str && !ch)
		return (NULL);
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == (char) ch)
		{
			return (&str[i]);
		}
		i++;
	}
	return (NULL);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		front;
	int		back;
	int		i;
	char	*newstr;

	front = 0;
	back = ft_strlenn(s1) - 1;
	i = 0;
	if (!s1 && !set)
		return (NULL);
	while (s1[front] != '\0' && ft_strchrr(set, s1[front]))
		front++;
	while (back >= front && ft_strchrr(set, s1[back]))
		back--;
	newstr = (char *)malloc(sizeof(char) * (back - front + 2));
	if (!newstr)
		return (NULL);
	while (front <= back)
	{
		newstr[i] = s1[front];
		i++;
		front++;
	}
	newstr[i] = '\0';
	return (newstr);
}
// int main()
// {
// 	char mainstr[] = "*/ /*/* /Louis ruthler* /";
// 	char set[] = "* /";
// 	printf("%s", ft_strtrim(mainstr, set));
// }