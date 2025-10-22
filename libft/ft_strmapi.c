/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:53:13 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:17:09 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*newstr;

	if (!s || !f)
		return (NULL);
	i = 0;
	newstr = (char *)malloc(sizeof(char) * ft_strlen((char *)s) + 1);
	if (!newstr)
		return (NULL);
	while (s[i] != '\0')
	{
		newstr[i] = f(i, s[i]);
		i++;
	}
	newstr[i] = '\0';
	return (newstr);
}
// char toouuper(unsigned int i, char c)
// {
// 	(void )i;
// 	if(c >= 'a' && c <= 'z')
// 		return c - 32;
// 	return c;
// }
// int main()
// {
// 	char str[10] = "Ruthler";
// 	char *ress = ft_strmapi(str, toouuper);
// 	printf("%s", ress);
// }