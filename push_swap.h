/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/04 11:56:23 by ncourtoi          #+#    #+#             */
/*   Updated: 2023/09/04 11:56:24 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <ctype.h>
# include <fcntl.h>
# include <limits.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				data;
	struct s_stack	*next;
}	t_stack;

typedef struct s_list
{
	t_stack	*stack_a;
	t_stack	*stack_b;
}	t_list;

void				push_a(t_list	*list);
void				push_b(t_list	*list);
void				reverse_a(t_list	*list);
void				reverse_b(t_list	*list);
void				reverse_r(t_list	*list);
void				rotate_a(t_list *list);
void				rotate_b(t_list *list);
void				rotate_r(t_list *list);
void				swap_a(t_list *list);
void				swap_b(t_list *list);
void				swap_s(t_list *piles);
int					count_list(t_list *list);
int					is_sorted(t_list *list);
int					small_five(t_list *list);
int					ft_atoi(const char *str);
int					checking(char *tab);
int					check_stack(t_stack *stack);
int					double_check(t_stack *stack_a);
int					free_tab(t_stack *stack_a, char **tab);
int					free_stack(t_stack *stack);
int					free_list(t_list *list);
int					verif_first(t_list *list);
int					numerisation(t_stack *stack_a);
int					is_sorted(t_list *list);
int					count_list(t_list *list);
int					small_five(t_list *list);
int					ft_atoi(const char *str);
int					print_error(void);
size_t				ft_strlen(const char *s);
char				**ft_split(char *str);
void				sort_three(t_list *list, int count);
void				sort_four(t_list *list);
void				sort_five(t_list *list, int count);
void				ft_algo(t_list *list);
long long int		ft_atol(const char *str);

#endif
