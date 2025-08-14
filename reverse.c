/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/04 11:31:09 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/04 11:31:10 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_a(t_list	*list)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (list->stack_a == NULL || list->stack_a->next == NULL)
		return ;
	tmp = list->stack_a;
	while (tmp->next->next != NULL)
		tmp = tmp->next;
	tmp2 = tmp->next;
	tmp->next = NULL;
	tmp2->next = list->stack_a;
	list->stack_a = tmp2;
	write(1, "rra\n", 4);
}

void	reverse_b(t_list	*list)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (list->stack_b == NULL || list->stack_b->next == NULL)
		return ;
	tmp = list->stack_b;
	while (tmp->next->next != NULL)
		tmp = tmp->next;
	tmp2 = tmp->next;
	tmp->next = NULL;
	tmp2->next = list->stack_b;
	list->stack_b = tmp2;
	write(1, "rrb\n", 4);
}

void	reverse_r(t_list	*list)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (list->stack_a != NULL && list->stack_a->next != NULL)
	{
		tmp = list->stack_a;
		while (tmp->next->next != NULL)
			tmp = tmp->next;
		tmp2 = tmp->next;
		tmp->next = NULL;
		tmp2->next = list->stack_a;
		list->stack_a = tmp2;
	}
	if (list->stack_b != NULL && list->stack_b->next != NULL)
	{
		tmp = list->stack_b;
		while (tmp->next->next != NULL)
			tmp = tmp->next;
		tmp2 = tmp->next;
		tmp->next = NULL;
		tmp2->next = list->stack_b;
		list->stack_b = tmp2;
	}
	write(1, "rrr\n", 4);
}
