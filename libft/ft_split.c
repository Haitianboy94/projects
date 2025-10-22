/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 12:41:56 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/22 14:45:25 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	nbr_of_word(const char *str, char c)
{
	unsigned int	i;
	unsigned int	nbrofword;

	i = 0;
	nbrofword = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && str[i] == c)
			i++;
		if (str[i] != '\0')
			nbrofword++;
		while (str[i] != '\0' && str[i] != c)
			i++;
	}
	return (nbrofword);
}

static char	*duupstr(const char *str, int start, int end)
{
	int		i;
	char	*newstr;

	i = 0;
	newstr = (char *)malloc(sizeof(char) * (end - start + 1));
	if (!newstr)
		return (NULL);
	while (start < end)
	{
		newstr[i] = str[start];
		i++;
		start++;
	}
	newstr[i] = '\0';
	return (newstr);
}

static void	freearray(char **arraystr, int memfilled)
{
	int	i;

	i = 0;
	while (i < memfilled)
	{
		free (arraystr[i]);
		i++;
	}
	free (arraystr);
}

static int	fillsplit(char **result, const char *str, char c)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		while (str[i] && str[i] == c)
			i++;
		start = i;
		while (str[i] && str[i] != c)
			i++;
		if (i > start)
		{
			result[j] = duupstr(str, start, i);
			if (!result[j])
				return (freearray(result, j), 0);
			j++;
		}
	}
	result[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**result;

	if (!s)
		return (NULL);
	result = (char **)malloc(sizeof(char *) * (nbr_of_word(s, c) + 1));
	if (!result)
		return (NULL);
	if (!fillsplit(result, s, c))
		return (NULL);
	return (result);
}
// int main()
// {
// 	char str[1024] = "lorem on risus. Suspendisse";
// 	char c = ' ';
// 	char ** ress = ft_split(str, c);
// 	for(int i = 0; ress[i]; i++)
// 	{
// 		printf("%s\n", ress[i]);
// 	}
// }