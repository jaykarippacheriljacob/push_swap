/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 18:52:12 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 10:42:27 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Helper function to rotate when both index and target are above the medians
*/
static void	rr_ra_or_rb(t_stack_node **a, t_stack_node **b, t_stack_node *cost)
{
	while (cost->idx != 0 && cost->target != 0)
	{
		if ((cost->idx) > 0 && cost->target > 0)
		{
			rr(a, b);
			cost->idx--;
			cost->target--;
		}
		else if (cost->idx > 0)
		{
			ra(a);
			cost->idx--;
		}
		else if (cost->target > 0)
		{
			rb(b);
			cost->target--;
		}
	}
}

// /*
// ** Helper function to rotate when both index and target are above the medians
// */
// static void	rr_ra_or_rb(t_stack_node **a, t_stack_node **b, 
//							t_stack_node *cost)
// {
// 	while (cost->idx != 0 || cost->target != 0)
// 	{
// 		if ((cost->idx) > 0 && cost->target > 0)
// 		{
// 			rr(a, b);
// 			cost->idx--;
// 			cost->target--;
// 		}
// 		else if (cost->idx > 0)
// 		{
// 			ra(a);
// 			cost->idx--;
// 		}
// 		else if (cost->target > 0)
// 		{
// 			rb(b);
// 			cost->target--;
// 		}
// 	}
// }
/*
** Helper function to rotate when both index and target are below the medians
*/
static void	rrr_rra_or_rrb(t_stack_node **a, t_stack_node **b,
		t_stack_node *cost)
{
	while (cost->idx != 0 && cost->target != 0)
	{
		if ((cost->idx) > 0 && cost->target > 0)
		{
			rrr(a, b);
			cost->idx--;
			cost->target--;
		}
		else if (cost->idx > 0)
		{
			rra(a);
			cost->idx--;
		}
		else if (cost->target > 0)
		{
			rrb(b);
			cost->target--;
		}
	}
}

// /*
// ** Helper function to rotate when both index and target are below the medians
// */
// static void	rrr_rra_or_rrb(t_stack_node **a, t_stack_node **b,
// 		t_stack_node *cost)
// {
// 	while (cost->idx != 0 || cost->target != 0)
// 	{
// 		if ((cost->idx) > 0 && cost->target > 0)
// 		{
// 			rrr(a, b);
// 			cost->idx--;
// 			cost->target--;
// 		}
// 		else if (cost->idx > 0)
// 		{
// 			rra(a);
// 			cost->idx--;
// 		}
// 		else if (cost->target > 0)
// 		{
// 			rrb(b);
// 			cost->target--;
// 		}
// 	}
// }
/*
** Helper function to rotate when  index is above the median and target is
** below the medians
*/
static void	ra_and_rrb(t_stack_node **a, t_stack_node **b, t_stack_node *cost)
{
	while (cost->idx != 0 || cost->target != 0)
	{
		if (cost->idx > 0)
		{
			ra(a);
			cost->idx--;
		}
		if (cost->target > 0)
		{
			rrb(b);
			cost->target--;
		}
	}
}

/*
** Helper function to rotate when  index is below the median and target is
** above the medians
*/
static void	rra_and_rb(t_stack_node **a, t_stack_node **b, t_stack_node *cost)
{
	while (cost->idx != 0 || cost->target != 0)
	{
		if (cost->idx > 0)
		{
			rra(a);
			cost->idx--;
		}
		if (cost->target > 0)
		{
			rb(b);
			cost->target--;
		}
	}
}

/*
** Utility function to rotate the stacks A and B based on the target and
** cost calulations done prior.
*/
void	rotate_stack_anb(t_stack_node **a, t_stack_node **b, int size_a,
		int size_b)
{
	t_stack_node	*cost;
	int				median_a;
	int				median_b;

	median_a = (size_a + 1) / 2;
	median_b = (size_b + 1) / 2;
	cost = min_cost_node(*a);
	if (cost->idx <= median_a && cost->target <= median_b)
		rr_ra_or_rb(a, b, cost);
	else if (cost->idx > median_a && cost->target > median_b)
	{
		cost->target = size_b - cost->target;
		cost->idx = size_a - cost->idx;
		rrr_rra_or_rrb(a, b, cost);
	}
	else if (cost->idx <= median_a && cost->target > median_b)
	{
		cost->target = size_b - cost->target;
		ra_and_rrb(a, b, cost);
	}
	else if (cost->idx > median_a && cost->target <= median_b)
	{
		cost->idx = size_a - cost->idx;
		rra_and_rb(a, b, cost);
	}
}
