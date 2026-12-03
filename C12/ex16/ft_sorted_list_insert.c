/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sorted_list_insert.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:07:58 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 17:23:11 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_sorted_list_insert(t_list **begin_list, void *data, int (*cmp)())
{
	t_list	*ptr1;
	t_list	*ptr2;
	t_list	*tmp;

	if (!begin_list || !cmp)
		return ;
	ptr1 = ft_create_elem(data);
	if (!ptr1)
		return ;
	ptr2 = *begin_list;
	tmp = NULL;
	while (ptr2 && ((*cmp)(ptr1->data, ptr2->data) >= 0))
	{
		tmp = ptr2;
		ptr2 = ptr2->next;
	}
	ptr1->next = ptr2;
	if (!tmp)
		*begin_list = ptr1;
	else
		tmp->next = ptr1;
}
