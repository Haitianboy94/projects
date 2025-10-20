/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 17:59:58 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:22:44 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strleni(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

const char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strleni(s);
	while (i > 0)
	{
		if (s[i] == (char) c)
		{
			return (&s[i]);
		}
		i--;
	}
	return (0);
}

// int main()
// {
//     char strinG[20] = "Hello Worldo!";
//     const char *resss = ft_strrchr(strinG, 'o');
//     printf("%s", resss);
// }