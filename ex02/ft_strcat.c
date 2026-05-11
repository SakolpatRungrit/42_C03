/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 23:38:18 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/12 00:03:46 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	index;
	int	src_index;

	index = 0;
	src_index = 0;
	while (dest[index] != '\0')
	{
		index++;
	}
	while (src[src_index] != '\0')
	{
		dest[index] = src[src_index];
		index++;
		src_index++;
	}
	dest[index] = '\0';
	return (dest);
}
