/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 00:06:43 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/12 00:22:39 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	index;
	unsigned int	src_index;

	index = 0;
	src_index = 0;
	while (dest[index] != '\0')
	{
		index++;
	}
	while (src[src_index] != '\0' && src_index < nb)
	{
		dest[index] = src[src_index];
		index++;
		src_index++;
	}
	dest[index] = '\0';
	return (dest);
}
