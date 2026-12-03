/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_clear.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:03:51 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/01 15:07:03 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*temp;

	temp = begin_list;
	while (begin_list)
	{
		begin_list = begin_list->next;
		if (free_fct)
			free_fct(temp->data);
		free(temp);
		temp = begin_list;
	}
}
