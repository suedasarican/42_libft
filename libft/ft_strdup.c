/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssarican <ssarican@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:10:33 by ssarican          #+#    #+#             */
/*   Updated: 2026/02/07 17:10:33 by ssarican         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*copy;
	size_t	length;

	length = ft_strlen(s);
	copy = (char *)malloc(sizeof(char) * (length + 1));
	if (!copy)
		return (NULL);
	ft_memcpy(copy, s, length + 1);
	return (copy);
}
