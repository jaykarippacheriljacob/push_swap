/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 16:50:17 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 17:36:27 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	main(int argc, char **argv)
{
	t_stack_node	*a;

	a = NULL;
	parsing(argc, argv, &a);
	if (!a)
		return (1);
	del_list(&a);
	return (0);
}
