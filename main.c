/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 13:16:33 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/05 13:16:34 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_element(t_stack **stack_a, int nb)
{
	t_stack	*tmp;
	t_stack	*element;

	tmp = *stack_a;
	if (tmp == NULL)
	{
		*stack_a = malloc(sizeof(t_stack));
		if (!(*stack_a))
			return (print_error());
		(*stack_a)->data = nb;
		(*stack_a)->next = NULL;
		return (0);
	}
	while (tmp->next != NULL)
		tmp = tmp->next;
	element = malloc(sizeof(t_stack));
	if (!element)
		return (print_error());
	element->data = nb;
	element->next = NULL;
	tmp->next = element;
	return (0);
}

int	add_tab(t_stack **stack_a, char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (checking(tab[i]) == 1)
			return (free_tab(*stack_a, tab));
		if (add_element(stack_a, ft_atoi(tab[i])) == 1)
			return (free_tab(*stack_a, tab));
		i++;
	}
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free (tab);
	return (0);
}

int	parse_stack(int ac, char **av, t_stack **stack_a)
{
	int		i;
	char	**tab;

	i = 0;
	while (++i < ac)
	{
		tab = ft_split(av[i]);
		if (!tab)
		{
			print_error();
			return (free_stack(*stack_a));
		}
		if (add_tab(stack_a, tab) == 1)
			return (1);
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_list	*list;

	if (ac < 2)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	list = malloc(sizeof(t_list));
	if (!list)
		return (print_error());
	if (parse_stack(ac, av, &stack_a) == 1 || double_check(stack_a) == 1
		|| numerisation(stack_a) == 1)
	{
		free(list);
		return (1);
	}
	list->stack_a = stack_a;
	list->stack_b = stack_b;
	ft_algo(list);
	return (free_list(list));
}
