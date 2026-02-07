/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssarican <ssarican@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:09:14 by ssarican          #+#    #+#             */
/*   Updated: 2026/02/07 17:09:14 by ssarican         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		c;
	t_list	*node;

	node = lst;
	c = 0;
	while (node != NULL)
	{
		c++;
		node = node->next;
	}
	return (c);
}
