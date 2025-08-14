/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalisation.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/11 11:53:40 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/11 11:53:41 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_place(t_stack *stack_a, int nb)
{
	t_stack	*tmp;
	int		count;

	count = 0;
	tmp = stack_a;
	while (tmp != NULL)
	{
		if (tmp->data < nb)
			count++;
		tmp = tmp->next;
	}
	return (count);
}

int	numerisation_2(int *tab, t_stack *stack_a)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = stack_a;
	while (tmp != NULL)
	{
		tmp->data = tab[i];
		i++;
		tmp = tmp->next;
	}
	free(tab);
	return (0);
}

int	numerisation(t_stack *stack_a)
{
	t_stack	*tmp;
	int		i;
	int		*tab;

	i = 0;
	tmp = stack_a;
	while (tmp != NULL)
	{
		i++;
		tmp = tmp->next;
	}
	tab = malloc(sizeof (int) * (i + 1));
	if (!tab)
		return (print_error());
	tmp = stack_a;
	i = 0;
	while (tmp != NULL)
	{
		tab[i] = count_place(stack_a, tmp->data);
		i++;
		tmp = tmp->next;
	}
	return (numerisation_2(tab, stack_a));
}
