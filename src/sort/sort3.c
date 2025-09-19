/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 18:52:12 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 12:04:47 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Helper function to choose the operator rr or rrr based on the dir
*/
static void	rr_or_rrr(t_stack_node **a, t_stack_node **b, int dir)
{
	if (dir == 1)
		rr(a, b);
	else
		rrr(a, b);
}

/*
** Helper function to choose the operator ra or rra based on the dir
*/
static void	ra_or_rra(t_stack_node **a, int dir)
{
	if (dir == 1)
		ra(a);
	else
		rra(a);
}

/*
** Helper function to choose the operator rb or rrb based on the dir
*/
static void	rb_or_rrb(t_stack_node **b, int dir)
{
	if (dir == 1)
		rb(b);
	else
		rrb(b);
}

/*
** Utility function to rotate the stacks A and B based on the target and
** cost calulations done prior.
*/
void	rotate_stack_anb(t_stack_node **a, t_stack_node **b, int size_a,
		int size_b)
{
	t_stack_node	*node;
	int				cost_a;
	int				cost_b;
	int				dir_a;
	int				dir_b;

	node = min_cost_node(*a);
	if (node->idx <= size_a / 2)
	{
		cost_a = node->idx;
		dir_a = 1;
	}
	else
	{
		cost_a = size_a - node->idx;
		dir_a = -1;
	}
	if (node->target <= size_b / 2)
	{
		cost_b = node->target;
		dir_b = 1;
	}
	else
	{
		cost_b = size_b - node->target;
		dir_b = -1;
	}
	while (cost_a > 0 && cost_b > 0 && dir_a == dir_b)
	{
		rr_or_rrr(a, b, dir_a);
		cost_a--;
		cost_b--;
	}
	while (cost_a-- > 0)
		ra_or_rra(a, dir_a);
	while (cost_b-- > 0)
		rb_or_rrb(b, dir_b);
}

// /*
// ** Helper function to rotate when both index and target are above the medians
// */
// static void	rr_ra_or_rb(t_stack_node **a, t_stack_node **b,
//		t_stack_node *cost)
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

// /*
// ** Helper function to rotate when  index is above the median and target is
// ** below the medians
// */
// static void	ra_and_rrb(t_stack_node **a, t_stack_node **b,
// 		t_stack_node *cost)
// {
// 	while (cost->idx != 0 || cost->target != 0)
// 	{
// 		if (cost->idx > 0)
// 		{
// 			ra(a);
// 			cost->idx--;
// 		}
// 		if (cost->target > 0)
// 		{
// 			rrb(b);
// 			cost->target--;
// 		}
// 	}
// }

// /*
// ** Helper function to rotate when  index is below the median and target is
// ** above the medians
// */
// static void	rra_and_rb(t_stack_node **a, t_stack_node **b,
// 		t_stack_node *cost)
// {
// 	while (cost->idx != 0 || cost->target != 0)
// 	{
// 		if (cost->idx > 0)
// 		{
// 			rra(a);
// 			cost->idx--;
// 		}
// 		if (cost->target > 0)
// 		{
// 			rb(b);
// 			cost->target--;
// 		}
// 	}
// }

// /*
// ** Utility function to rotate the stacks A and B based on the target and
// ** cost calulations done prior.
// */
// void	rotate_stack_anb(t_stack_node **a, t_stack_node **b, int size_a,
// 		int size_b)
// {
// 	t_stack_node	*cost;
// 	int				median_a;
// 	int				median_b;

// 	median_a = (size_a + 1) / 2;
// 	median_b = (size_b + 1) / 2;
// 	cost = min_cost_node(*a);
// 	if (cost->idx <= median_a && cost->target <= median_b)
// 		rr_ra_or_rb(a, b, cost);
// 	else if (cost->idx > median_a && cost->target > median_b)
// 	{
// 		cost->target = size_b - cost->target;
// 		cost->idx = size_a - cost->idx;
// 		rrr_rra_or_rrb(a, b, cost);
// 	}
// 	else if (cost->idx <= median_a && cost->target > median_b)
// 	{
// 		cost->target = size_b - cost->target;
// 		ra_and_rrb(a, b, cost);
// 	}
// 	else if (cost->idx > median_a && cost->target <= median_b)
// 	{
// 		cost->idx = size_a - cost->idx;
// 		rra_and_rb(a, b, cost);
// 	}
// }