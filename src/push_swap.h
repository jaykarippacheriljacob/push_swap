/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:01:10 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 12:47:25 by jkarippa         ###   ########.fr       */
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
#endif // PUSH_SWAP_H