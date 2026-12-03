/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:46:36 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 16:00:22 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_sort(t_list **begin_list, int (*cmp)())
{
	t_list	*ptr1;
	t_list	*ptr2;
	void	*tmp;

	if (!begin_list || !*begin_list || !cmp)
		return ;
	ptr1 = *begin_list;
	while (ptr1)
	{
		ptr2 = ptr1->next;
		while (ptr2)
		{
			if ((*cmp)(ptr1->data, ptr2->data) > 0)
			{
				tmp = ptr1->data;
				ptr1->data = ptr2->data;
				ptr2->data = tmp;
			}
			ptr2 = ptr2->next;
		}
		ptr1 = ptr1->next;
	}
}
