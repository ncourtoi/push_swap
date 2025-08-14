/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/14 10:48:51 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/14 10:48:52 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	verif_first(t_list *list)
{
	if (list->stack_a->data > list->stack_a->next->data
		&& list->stack_a->data > list->stack_a->next->next->data
		&& list->stack_a->data > list->stack_a->next->next->next->data)
		return (1);
	if (list->stack_a->data < list->stack_a->next->data
		&& list->stack_a->data < list->stack_a->next->next->data
		&& list->stack_a->data < list->stack_a->next->next->next->data)
		return (1);
	return (0);
}

int	get_bit(int nb, int bit)
{
	return ((nb >> bit) & 1);
}

void	sort_bits(t_list *list, int i, int count)
{
	t_stack	*tmp;
	int		x;

	x = 0;
	while (x < count)
	{
		tmp = list->stack_a;
		if (get_bit(tmp->data, i) == 1)
			rotate_a(list);
		else
			push_b(list);
		x++;
	}
}

void	sort_big_stack(t_list *list, int count)
{
	t_stack	*tmp;
	int		nb_max;
	int		nb_bit_max;
	int		i;

	nb_max = count;
	nb_bit_max = 0;
	i = 0;
	while ((nb_max >> nb_bit_max) != 0)
		nb_bit_max++;
	while (i < nb_bit_max)
	{
		sort_bits(list, i, count);
		tmp = list->stack_b;
		while (tmp != NULL)
		{
			push_a(list);
			tmp = list->stack_b;
		}
		i++;
	}
}

void	ft_algo(t_list *list)
{
	int	count;

	count = count_list(list);
	if (is_sorted(list) == 0)
		return ;
	if (count <= 3)
		return (sort_three(list, count));
	else if (count == 5 || count == 4)
		return (sort_five(list, count));
	else
	{
		sort_big_stack(list, count);
		return ;
	}
}
