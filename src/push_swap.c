/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:00:44 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 20:11:52 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	t_stack_node	*a;
	t_stack_node	*b;

	a = NULL;
	b = NULL;
	parsing(argc, argv, &a);
	ft_printf("\033[32mSuccess!\033[0m\n");
	ft_printf("argv[0] = %s\n", argv[0]);
	ft_printf("argv[1] = %s\n", argv[1]);
	if (!a)
		return (1);
	b = create_node();
	if (!b)
		return (1);
	del_list(&a);
	del_list(&b);
}
