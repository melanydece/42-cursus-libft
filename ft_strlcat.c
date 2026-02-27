/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:48:05 by mechicai          #+#    #+#             */
/*   Updated: 2025/10/26 19:54:40 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_i;

	dst_len = 0;
	src_i = 0;
	while (dst_len < size && dst[dst_len] != '\0')
		dst_len++;
	if (dst_len == size)
	{
		while (src[src_i] != '\0')
			src_i++;
		return (dst_len + src_i);
	}
	while (src[src_i] != '\0' && (dst_len + src_i + 1) < size)
	{
		dst[dst_len + src_i] = src[src_i];
		src_i++;
	}
	dst[dst_len + src_i] = '\0';
	while (src[src_i] != '\0')
		src_i++;
	return (dst_len + src_i);
}
