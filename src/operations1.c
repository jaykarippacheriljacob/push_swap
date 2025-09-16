/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 10:57:36 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/16 13:33:30 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** sa (swap a): Swap the first 2 elements at the top of stack a.
** Do nothing if there is only one element or none.
*/
void	sa(t_stack_node **a)
{
	int	temp;

	if ((*a) == NULL || (*a)->nxt == NULL)
		return ;
	temp = (*a)->nbr;
	(*a)->nbr = (*a)->nxt->nbr;
	(*a)->nxt->nbr = temp;
	ft_printf("\033[33msa\033[0m\n");
}

/*
** sb (swap b): Swap the first 2 elements at the top of stack b.
** Do nothing if there is only one element or none.
*/
void	sb(t_stack_node **b)
{
	int	temp;

	if ((*b) == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*b)->nbr;
	(*b)->nbr = (*b)->nxt->nbr;
	(*b)->nxt->nbr = temp;
	ft_printf("\033[33msb\033[0m\n");
}

/*
** ss : sa and sb at the same time
*/
void	ss(t_stack_node **a, t_stack_node **b)
{
	int	temp;

	if ((*a) == NULL || (*a)->nxt == NULL || (*b) == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*a)->nbr;
	(*a)->nbr = (*a)->nxt->nbr;
	(*a)->nxt->nbr = temp;
	temp = (*b)->nbr;
	(*b)->nbr = (*b)->nxt->nbr;
	(*b)->nxt->nbr = temp;
	ft_printf("\033[33mss\033[0m\n");
}

/*
** pa (push a): Take the first element at the top of b and put it at
** the top of a. Do nothing if b is empty.
*/

/*
** pb (push b): Take the first element at the top of a and put it at
** the top of b. Do nothing if a is empty.
*/
