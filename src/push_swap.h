/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:01:10 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 19:55:07 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/*
** Defining the user-defined libraries
*/
# include "../lib/ft_printf/ft_printf.h"
# include "../lib/libft/libft.h"
/*
** Defining the node structure
*/
typedef struct s_stack_node
{
	int					nbr;
	int					idx;
	int					med;
	struct s_stack_node	*prev;
	struct s_stack_node	*nxt;
}						t_stack_node;
/*
** Function declarations
*/

void					arg_check(int argc);
t_stack_node			*create_node(void);
void					del_node(t_stack_node **node);
void					del_list(t_stack_node **node);
void					del_split(int n, char **c);
void					create_list1(char *argv, t_stack_node **a);
#endif // PUSH_SWAP_H