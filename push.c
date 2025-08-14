/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/04 11:27:47 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/04 11:27:48 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_a(t_list	*list)
{
	t_stack	*tmp;

	if (list->stack_b == NULL)
		return ;
	tmp = list->stack_b;
	list->stack_b = list->stack_b->next;
	tmp->next = list->stack_a;
	list->stack_a = tmp;
	write(1, "pa\n", 3);
}

void	push_b(t_list	*list)
{
	t_stack	*tmp;

	if (list->stack_a == NULL)
		return ;
	tmp = list->stack_a;
	list->stack_a = list->stack_a->next;
	tmp->next = list->stack_b;
	list->stack_b = tmp;
	write(1, "pb\n", 3);
}
