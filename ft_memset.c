/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelmounj <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:07:48 by aelmounj          #+#    #+#             */
/*   Updated: 2025/11/19 20:07:51 by aelmounj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			a;
	unsigned char	*p;

	p = (unsigned char *)s;
	a = 0;
	while (a < n)
	{
		p[a] = (unsigned char)c;
		a++;
	}
	return (s);
}
