/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:52:57 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/21 15:48:11 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(char *str, int ch)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == (char) ch)
		{
			return (&str[i]);
		}
		i++;
	}
	if ((char)ch == '\0')
		return (&str[i]);
	return (NULL);
}
// int main()
// {
//     char *name = "Ruthler";
//     char s = '\0';
//     char *res = ft_strchr(name, s);
//     printf("%s", res);
//     // char *res2 = strchr(name, s);
//     // printf("%s", res2);
// }