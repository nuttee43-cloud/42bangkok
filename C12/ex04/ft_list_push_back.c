/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_back.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:14:43 by nitsatay          #+#    #+#             */
/*   Updated: 2026/11/30 21:40:33 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*ptr;
	t_list	*run;

	if (!begin_list)
		return ;
	ptr = ft_create_elem(data);
	if (!ptr)
		return ;
	if (!*begin_list)
	{
		*begin_list = ptr;
		return ;
	}
	run = *begin_list;
	while (run->next)
		run = run->next;
	run->next = ptr;
}
