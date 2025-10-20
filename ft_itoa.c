/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:52:11 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/17 16:37:52 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	lenn(int n)
{
	int	size;

	size = (n <= 0);
	while (n)
	{
		n = n / 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	long	nb;
	int		lenght;
	char	*str;
	int		sign;

	nb = n;
	sign = (n < 0);
	if (nb == -2147483648)
		return (ft_strdup("-2147483648"));
	if (sign)
		nb = -nb;
	lenght = lenn(nb) + sign;
	str = (char *)malloc(sizeof(char) * lenght + 1);
	if (!str)
		return (NULL);
	str[lenght] = '\0';
	while (lenght > sign)
	{
		lenght--;
		str[lenght] = (nb % 10) + '0';
		nb = nb / 10;
	}
	if (sign)
		str[0] = '-';
	return (str);
}
// int main()
// {
// 	int number = -483648;
// 	char *res = ft_itoa(number);
// 	printf("%s", res);
// }