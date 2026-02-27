/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 20:45:05 by mechicai          #+#    #+#             */
/*   Updated: 2025/10/26 19:57:05 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*destiny;
	unsigned char	*source;

	if (dest == NULL && src == NULL)
		return (dest);
	destiny = (unsigned char *) dest;
	source = (unsigned char *) src;
	while (n > 0)
	{
		*destiny = *source;
		destiny++;
		source++;
		n--;
	}
	return (dest);
}
