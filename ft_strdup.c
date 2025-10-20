/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:01:05 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:06:15 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(char *s)
{
	int		i;
	int		size;
	char	*new_s;

	if (!s)
	{
		return (NULL);
	}
	size = ft_strlen(s);
	i = 0;
	new_s = (char *) malloc(sizeof(char) * size);
	if (!new_s)
		return (NULL);
	else
	{
		while (i < size)
		{
			new_s[i] = s[i];
			i++;
		}
	}
	return (new_s);
}
// int main()
// {
//     char *original = "Police";
//     char *new;
//     new = ft_strdup(original);
//     printf("%s\n", new);
//     printf("%s", original);
//     free(new);
// }