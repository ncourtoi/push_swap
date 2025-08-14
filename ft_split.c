/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/11 13:43:57 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/11 13:43:58 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	wordlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && str[i] != '\t' && str[i] != '\n'
		&& str[i] != ' ')
		++i;
	return (i);
}

char	*wordup(char *str)
{
	int		i;
	int		len;
	char	*res;

	i = 0;
	len = wordlen(str);
	res = malloc(sizeof(char) * (len + 1));
	res[len] = '\0';
	while (i < len)
	{
		res[i] = str[i];
		i++;
	}
	return (res);
}

void	fill_word(char **tab, char *str)
{
	int	i;

	i = 0;
	while (*str == ' ' || *str == '\t' || *str == '\n')
		++str;
	while (*str != '\0')
	{
		tab[i] = wordup(str);
		++i;
		while (*str != '\0' && *str != '\t' && *str != '\n' && *str != ' ')
			++str;
		while (*str == ' ' || *str == '\t' || *str == '\n')
			++str;
	}
}

int	word_nbr(char *str)
{
	int	word_nb;

	word_nb = 0;
	while (*str == ' ' || *str == '\t' || *str == '\n')
		++str;
	while (*str != '\0')
	{
		++word_nb;
		while (*str != '\0' && *str != '\t' && *str != '\n' && *str != ' ')
			++str;
		while (*str == ' ' || *str == '\t' || *str == '\n')
			++str;
	}
	return (word_nb);
}

char	**ft_split(char *str)
{
	int		word_nb;
	char	**tab;

	word_nb = word_nbr(str);
	tab = malloc(sizeof(char *) * (word_nb + 1));
	tab[word_nb] = 0;
	fill_word(tab, str);
	return (tab);
}
