/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 16:26:21 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/15 17:59:52 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Helper function to free the split integers
*/
void	del_split(int n, char **c)
{
	int	i;

	i = 0;
	while (i < n)
	{
		free(c[i++]);
	}
	free(c);
}

/*
** Helper function to count the number of words from the split
*/
static int	count_split(char **c)
{
	int	i;

	i = 0;
	while (c[i] != NULL)
		i++;
	return (i);
}

/*
** Helper function to check if theword split is an integer or not
*/
static int	int_checker(char *n)
{
	int	i;

	i = 0;
	if (n[i] == '-' || n[i] == '+')
	{
		i++;
		if (n[i] == '\0')
			return (0);
	}
	while (n[i] != '\0')
	{
		if (n[i] > '9' || n[i] < '0')
			return (0);
		i++;
	}
	return (1);
}

/*
** Utility function for creating a list by parsing values in argv[1]
*/
void	create_list(char *argv, t_stack_node **a)
{
	int		i;
	int		cnt;
	char	**n;

	i = 0;
	n = ft_split(argv, ' ');
	cnt = count_split(n);
	ft_printf("count = %d\n", cnt);
	while ((i) < cnt)
	{
		if (int_checker(n[i]) == 0)
		{
			del_list(a);
			del_split(cnt, n);
			ft_printf("\033[31mError\033[0m\n");
			exit(1);
		}
		i++;
	}
	del_split(cnt, n);
}
// set the values by splitting the string and saving the integers.
// check if the integers are between max and min?
// check if they are really integers or not!!
// if at any stage this fails free all the linked lists.
// make a 2 way linked circular linked list.
// nxt = a;
// prev = NULL;