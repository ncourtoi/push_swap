/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/04 10:30:58 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/04 10:31:00 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(t_list *list)
{
	int	tmp;

	if (list->stack_a == NULL || list->stack_a->next == NULL)
		return ;
	tmp = list->stack_a->data;
	list->stack_a->data = list->stack_a->next->data;
	list->stack_a->next->data = tmp;
	write(1, "sa\n", 3);
}

void	swap_b(t_list *list)
{
	int	tmp;

	if (list->stack_b == NULL || list->stack_b->next == NULL)
		return ;
	tmp = list->stack_b->data;
	list->stack_b->data = list->stack_b->next->data;
	list->stack_b->next->data = tmp;
	write(1, "sb\n", 3);
}

void	swap_s(t_list *list)
{
	int	tmp;

	if (list->stack_a == NULL && list->stack_a->next == NULL)
	{
		tmp = list->stack_a->data;
		list->stack_a->data = list->stack_a->next->data;
		list->stack_a->next->data = tmp;
	}
	if (list->stack_b != NULL && list->stack_b->next != NULL)
	{
		tmp = list->stack_b->data;
		list->stack_b->data = list->stack_b->next->data;
		list->stack_b->next->data = tmp;
	}
	write(1, "ss\n", 3);
}
