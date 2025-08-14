/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 13:16:54 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/05 13:16:55 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_list(t_list *list)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = list->stack_a;
	while (tmp != NULL)
	{
		i++;
		tmp = tmp->next;
	}
	return (i);
}

int	is_sorted(t_list *list)
{
	t_stack	*tmp;

	tmp = list->stack_a;
	while (tmp->next != NULL)
	{
		if (tmp->data > tmp->next->data)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

int	small_five(t_list *list)
{
	if (list->stack_a->data < list->stack_a->next->data
		&& list->stack_a->data < list->stack_a->next->next->data
		&& list->stack_a->data < list->stack_a->next->next->next->data)
		return (1);
	return (0);
}
