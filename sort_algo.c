/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_tri.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/04 15:09:58 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/04 15:09:59 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_list *list, int count)
{
	if (count == 1 || count == 0)
		return ;
	if (count == 2 && list->stack_a->data > list->stack_a->next->data)
		swap_a(list);
	if (count == 3)
	{
		if (list->stack_a->data > list->stack_a->next->data
			&& list->stack_a->data > list->stack_a->next->next->data)
			rotate_a(list);
		if (list->stack_a->data < list->stack_a->next->data
			&& list->stack_a->next->data > list->stack_a->next->next->data)
		{
			if (list->stack_a->next->next->data < list->stack_a->data)
				reverse_a(list);
			else
			{
				swap_a(list);
				rotate_a(list);
			}
			return ;
		}
		if (list->stack_a->data > list->stack_a->next->data)
			swap_a(list);
	}
}

void	sort_four(t_list *list)
{
	if (list->stack_a->next->next->data < list->stack_a->data
		&& list->stack_a->next->next->data < list->stack_a->next->data
		&& list->stack_a->next->next->data
		< list->stack_a->next->next->next->data)
		rotate_a(list);
	if (list->stack_a->next->next->next->data < list->stack_a->data
		&& list->stack_a->next->next->next->data < list->stack_a->next->data
		&& list->stack_a->next->next->next->data
		< list->stack_a->next->next->data)
		rotate_a(list);
	if (list->stack_a->next->data < list->stack_a->data
		&& list->stack_a->next->data < list->stack_a->next->next->data
		&& list->stack_a->next->data < list->stack_a->next->next->next->data)
		swap_a(list);
	if (is_sorted(list) == 0)
		return ;
	if (list->stack_a->data < list->stack_a->next->data
		&& list->stack_a->data < list->stack_a->next->next->data
		&& list->stack_a->data < list->stack_a->next->next->next->data)
	{
		push_b(list);
		sort_three(list, 3);
		push_a(list);
		return ;
	}
}

void	sort_five(t_list *list, int count)
{
	if (count == 4)
		return (sort_four(list));
	while (verif_first(list) != 1)
		rotate_a(list);
	push_b(list);
	while (verif_first(list) != 1)
		rotate_a(list);
	push_b(list);
	sort_three(list, 3);
	push_a(list);
	if (list->stack_a->data > list->stack_a->next->next->next->data)
		rotate_a(list);
	push_a(list);
	if (list->stack_a->data > list->stack_a->next->next->next->data)
		rotate_a(list);
}
