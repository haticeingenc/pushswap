/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   puh_swap_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: balper <balper@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:54:57 by balper            #+#    #+#             */
/*   Updated: 2026/11/16 21:38:25 by balper           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while (str1[i] && str1[i] == str2[i])
		i++;
	return ((unsigned char)str1[i] - (unsigned char)str2[i]);
}

char	*ft_strjoin_with_space(char *str1, char *str2)
{
	char	*result;
	int		i;
	int		j;

	result = malloc(ft_strlen(str1) + ft_strlen(str2) + 2);
	if (!result)
	{
		free(str1);
		return (NULL);
	}
	i = -1;
	while (str1[++i])
		result[i] = str1[i];
	result[i++] = ' ';
	j = 0;
	while (str2[j])
		result[i++] = str2[j++];
	result[i] = '\0';
	free(str1);
	return (result);
}

void	free_splitted_result(char **str)
{
	int	i;

	if (!str)
		return ;
	i = 0;
	while (str[i])
		free(str[i++]);
	free(str);
}

int	is_empty(char *s)
{
	while (*s)
	{
		if (*s != ' ')
			return (0);
		s++;
	}
	return (1);
}
