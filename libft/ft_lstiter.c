/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssarican <ssarican@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:08:53 by ssarican          #+#    #+#             */
/*   Updated: 2026/02/07 17:08:53 by ssarican         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	void	*temp;

	if (lst == NULL || f == NULL)
		return ;
	while (lst != NULL)
	{
		temp = lst->content;
		f(temp);
		lst = lst->next;
	}
}
