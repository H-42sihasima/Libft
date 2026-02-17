/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sihasima <sihasima@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 15:27:34 by sihasima          #+#    #+#             */
/*   Updated: 2026/02/13 11:17:00 by sihasima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*word;
	size_t	i;

	i = 0;
	word = (char *)s;
	while (i < n)
	{
		*(word + i) = 0;
		i++;
	}
}
