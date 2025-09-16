/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:15:11 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/16 15:11:27 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
**  rrr : rra and rrb at the same time.
*/

/*
** Utility function to sort the index inside the linked list
*/
void	sort_index(t_stack_node **list)
{
	int				i;
	t_stack_node	*temp;

	i = 0;
	if ((*list) != NULL || list != NULL)
		temp = (*list);
	else
		return ;
	while (temp != NULL)
	{
		temp->idx = i;
		temp = temp->nxt;
		i++;
	}
}
