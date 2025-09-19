/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:00:44 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 16:53:18 by jkarippa         ###   ########.fr       */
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
	sort(&a);
	del_list(&a);
	return (0);
}
// 	ft_printf("-------------Before-------------\n");
// 	print_linked_list(a);
// 	sort(&a);
// 	ft_printf("-------------After--------------\n");
// 	print_linked_list(a);
// 	del_list(&a);
// }
