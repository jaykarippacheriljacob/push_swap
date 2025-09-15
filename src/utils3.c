/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 20:15:09 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 20:36:03 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Utility function to create a linked list if the arguments are passed as
** separate numbers
*/
void	create_list2(char **argv, t_stack_node **a)
{
	int				i;
	int				cnt;
	t_stack_node	*nxt;
	t_stack_node	*prev;

	i = 0;
	cnt = count_split(argv);
	prev = NULL;
	while ((++i) < cnt)
	{
		if (int_checker(argv[i]) == 0)
		{
			del_list(a);
			ft_printf("\033[31mError\033[0m\n");
			exit(1);
		}
		node_info(ft_atoi(argv[i]), i - 1, &nxt, &prev);
		if (i == 1)
			*a = nxt;
		prev = nxt;
	}
}
