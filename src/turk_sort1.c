/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 13:08:24 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/16 19:04:05 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	turk_algorithm(t_stack_node **a)
{
	t_stack_node	*b;

	b = NULL;
	ft_printf("--------------------------\n");
	pa(a, &b);
	print_linked_list(*a);
	ft_printf("--------------------------\n");
	pb(a, &b);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	pb(a, &b);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	pb(a, &b);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	rb(&b);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	rrb(&b);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	sa(a);
	print_linked_list(*a);
	ft_printf("--------------------------\n");
	sb(&b);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	ss(a, &b);
	print_linked_list(*a);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	rrr(a, &b);
	print_linked_list(*a);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	rr(a, &b);
	print_linked_list(*a);
	print_linked_list(b);
	ft_printf("--------------------------\n");
	pa(a, &b);
	print_linked_list(*a);
	ft_printf("--------------------------\n");
	ra(a);
	print_linked_list(*a);
	ft_printf("--------------------------\n");
	rra(a);
	print_linked_list(*a);
	ft_printf("--------------------------\n");
	del_list(&b);
}
