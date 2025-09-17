/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 13:22:36 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/17 15:55:29 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Utility function to initialize the targets inside the linked list to -1
*/
void	init_target(t_stack_node **a)
{
	t_stack_node	*node;

	node = (*a);
	while (node != NULL)
	{
		node->target = -1;
		node = node->nxt;
	}
}

/*
** Utility function to find the target node index inisde stack B
** Go through every node in A.
** Look for the smallest nb->nbr that is > na->nbr.
** If none is bigger, choose the maximum element in B.
*/
void	target_nodea(t_stack_node **a, t_stack_node *b)
{
	t_stack_node	*nodea;
	t_stack_node	*nodeb;
	t_stack_node	*best;

	init_target(a);
	nodea = (*a);
	while (nodea != NULL)
	{
		best = NULL;
		nodeb = b;
		while (nodeb != NULL)
		{
			if (nodeb->nbr > nodea->nbr)
			{
				if (!best || nodeb->nbr < best->nbr)
					best = nodeb;
			}
			nodeb = nodeb->nxt;
		}
		if (!best)
			best = biggest_node(b);
		nodea->target = best->idx;
		nodea = nodea->nxt;
	}
}
// find the difference and check which neighbor has to be on the top of stack
// find the difference however if the abs is same then:
// choose the + of (a-b), else first +

void	calc_costa(void)
{
}
// set the target node for each node.
// find cost = cost_own_stack + cost_neighbor_stack

void	cost_own_stacka(void)
{
}

void	cost_neighbor_stacka(void)
{
}
