/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sorted_list_merge.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:35:30 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 18:12:40 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2,
			int (*cmp)())
{
	t_list	**curr;
	t_list	*tmp;

	if (!begin_list1 || !cmp)
		return ;
	curr = begin_list1;
	while (*curr && begin_list2)
	{
		if ((*cmp)((*curr)->data, begin_list2->data) > 0)
		{
			tmp = begin_list2->next;
			begin_list2->next = *curr;
			*curr = begin_list2;
			begin_list2 = tmp;
		}
		curr = &(*curr)->next;
	}
	if (begin_list2)
		*curr = begin_list2;
}
