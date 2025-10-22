/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:41:35 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/18 12:06:47 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}
// void toouppp(unsigned int i, char *str)
// {
// 	(void)i;
// 	if(*str >= 'a' && *str <= 'z')
// 		*str = *str - 32;
// }
// int main()
// {
// 	char name[10] = "Louis";
// 	ft_striteri(name, toouppp);
// 	printf("%s", name);
// }