/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 00:31:58 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/12 01:46:34 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	index;
	int	find_index;

	index = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[index] != '\0')
	{
		find_index = 0;
		while ((str[index + find_index] != '\0') && (str[index
				+ find_index] == to_find[find_index]))
		{
			if (to_find[find_index + 1] == '\0')
				return (&str[index]);
			find_index++;
		}
		index++;
	}
	return (0);
}
