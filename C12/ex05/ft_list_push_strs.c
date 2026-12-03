/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_strs.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:36:29 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/01 15:29:50 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_list_push_strs(int size, char **strs)
{
	int		i;
	t_list	*ptr;
	t_list	*front;

	if (size <= 0 || !strs)
		return (NULL);
	i = 0;
	front = NULL;
	while (i < size)
	{
		ptr = ft_create_elem(strs[i]);
		if (!ptr)
			return (NULL);
		ptr->next = front;
		front = ptr;
		i++;
	}
	return (front);
}
