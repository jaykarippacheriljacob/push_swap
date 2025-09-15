/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:38:54 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 16:37:50 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Utility function to check if the number of arguments required for the
** push swap are correct or not
*/
void	arg_check(int argc)
{
	if (argc == 1)
		exit(1);
	else if (argc != 2)
	{
		ft_printf("\033[31mError\033[0m\n");
		exit(1);
	}
}

/*
** Utility function to create a new node
*/
t_stack_node	*create_node(void)
{
	t_stack_node	*node;

	node = malloc(sizeof(t_stack_node));
	if (!node)
		return (NULL);
	node->nbr = 0;
	node->idx = 0;
	node->med = 0;
	node->nxt = NULL;
	node->prev = NULL;
	return (node);
}

/*
** Utility function to delete a node
*/
void	del_node(t_stack_node **node)
{
	if (!(*node))
		return ;
	(*node)->nxt = NULL;
	(*node)->prev = NULL;
	free(*node);
	*node = NULL;
}

/*
** Utility function to delete an entire list
*/
void	del_list(t_stack_node **node)
{
	t_stack_node	*nxt;

	while ((*node) != NULL)
	{
		nxt = (*node)->nxt;
		del_node(node);
		(*node) = nxt;
		nxt = NULL;
	}
}
