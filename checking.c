/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/06 11:40:28 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/06 11:40:29 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	checking(char *tab)
{
	int					i;
	long long int		tmp;

	i = 0;
	if (tab[i] == '-')
		i++;
	while (tab[i] && tab[i] >= '0' && tab[i] <= '9')
		i++;
	if (tab[i] != '\0')
		return (print_error());
	i = 0;
	if (tab[i] == '-')
		i++;
	while (tab[i] && tab[i] == '0')
		i++;
	if (ft_strlen(tab + i) > 10)
		return (print_error());
	tmp = ft_atol(tab);
	if (tmp > INT_MAX || tmp < INT_MIN)
		return (print_error());
	return (0);
}

int	check_stack(t_stack *stack)
{
	t_stack	*tmp;
	int		data;

	data = stack->data;
	tmp = stack->next;
	while (tmp != NULL)
	{
		if (data == tmp->data)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

int	double_check(t_stack *stack_a)
{
	t_stack	*tmp;

	tmp = stack_a;
	while (tmp != NULL)
	{
		if (check_stack(tmp) == 1)
			return (print_error());
		tmp = tmp->next;
	}
	return (0);
}
