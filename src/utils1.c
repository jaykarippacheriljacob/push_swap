/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:38:54 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 12:52:09 by jkarippa         ###   ########.fr       */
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
