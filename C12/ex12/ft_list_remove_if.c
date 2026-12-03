/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_remove_if.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:02:47 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/01 22:35:43 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)(),
			void (*free_fct)(void *))
{
	t_list	*a;
	t_list	*b;
	t_list	*c;

	if (!begin_list || !*begin_list || !cmp)
		return ;
	a = 0;
	b = *begin_list;
	while (b)
	{
		c = b->next;
		if ((*cmp)(b->data, data_ref) == 0)
		{
			if (a)
				a->next = c;
			else
				*begin_list = c;
			if (free_fct)
				free_fct(b->data);
			free(b);
		}
		else
			a = b;
		b = c;
	}
}
