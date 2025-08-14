/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/06 11:38:20 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/06 11:38:21 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	free_tab(t_stack *stack_a, char **tab)
{
	t_stack	*tmp;
	int		i;

	i = -1;
	while (tab[++i])
		free(tab[i]);
	free(tab);
	tmp = stack_a;
	while (tmp != NULL)
	{
		stack_a = stack_a->next;
		free(tmp);
		tmp = stack_a;
	}
	return (1);
}

int	free_stack(t_stack *stack)
{
	t_stack	*tmp;

	tmp = stack;
	while (tmp != NULL)
	{
		stack = stack->next;
		free(tmp);
		tmp = stack;
	}
	return (1);
}

int	free_list(t_list *list)
{
	t_stack	*tmp;

	tmp = list->stack_a;
	while (tmp != NULL)
	{
		list->stack_a = list->stack_a->next;
		free(tmp);
		tmp = list->stack_a;
	}
	tmp = list->stack_b;
	while (tmp != NULL)
	{
		list->stack_b = list->stack_b->next;
		free(tmp);
		tmp = list->stack_b;
	}
	free(list);
	return (0);
}
