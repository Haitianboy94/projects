/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/06 15:52:57 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:02:51 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(char *str, int ch)
{
	int	i;

	if (!str && !ch)
	{
		return (NULL);
	}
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
// int main()
// {
//     char *name = "Ruthler";
//     char s = 't';
//     char *res = ft_strchr(name, s);
//     printf("%s\n", res);
//     // char *res2 = strchr(name, s);
//     // printf("%s", res2);
// }