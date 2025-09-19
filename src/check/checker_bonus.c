/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 16:50:17 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 23:19:02 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	int				stat;

	a = NULL;
	parsing(argc, argv, &a);
	if (!a)
		return (1);
	read_n_sort(&a);
	stat = check_ascend(a);
	if (stat == 1)
		ft_printf("\033[32mOK\033[0m\n");
	else
		ft_printf("\033[31mKO\033[0m\n");
	del_list(&a);
	return (0);
}
