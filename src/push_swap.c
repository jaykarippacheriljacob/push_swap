/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:00:44 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/16 13:14:38 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	t_stack_node	*a;

	a = NULL;
	parsing(argc, argv, &a);
	if (!a)
		return (1);
	print_linked_list(a);
	turk_algorithm(&a);
	del_list(&a);
}
