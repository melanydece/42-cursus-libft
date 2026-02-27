/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mechicai <mechicai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 22:35:06 by mechicai          #+#    #+#             */
/*   Updated: 2025/10/27 15:09:34 by mechicai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int		i;
	int		len;

	if (!s || !f)
		return ;
	i = 0;
	len = ft_strlen(s);
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
