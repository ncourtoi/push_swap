/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/04 11:28:02 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/04 11:28:03 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_a(t_list *list)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (list->stack_a == NULL || list->stack_a->next == NULL)
		return ;
	tmp = list->stack_a;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp2 = list->stack_a;
	list->stack_a = list->stack_a->next;
	tmp2->next = NULL;
	tmp->next = tmp2;
	write(1, "ra\n", 3);
}

void	rotate_b(t_list *list)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (list->stack_b == NULL || list->stack_b->next == NULL)
		return ;
	tmp = list->stack_b;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp2 = list->stack_b;
	list->stack_b = list->stack_b->next;
	tmp2->next = NULL;
	tmp->next = tmp2;
	write(1, "rb\n", 3);
}

void	rotate_r(t_list *list)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (list->stack_a != NULL && list->stack_a->next != NULL)
	{
		tmp = list->stack_a;
		while (tmp->next != NULL)
			tmp = tmp->next;
		tmp2 = list->stack_a;
		list->stack_a = list->stack_a->next;
		tmp2->next = NULL;
		tmp->next = tmp2;
	}
	if (list->stack_b != NULL && list->stack_b->next != NULL)
	{
		tmp = list->stack_b;
		while (tmp->next != NULL)
			tmp = tmp->next;
		tmp2 = list->stack_b;
		list->stack_b = list->stack_b->next;
		tmp2->next = NULL;
		tmp->next = tmp2;
	}
	write(1, "rr\n", 3);
}
