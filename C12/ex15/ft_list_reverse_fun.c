/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_reverse_fun.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:02:32 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/02 16:50:17 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_swap_data(t_list *ptr1, t_list *ptr2)
{
	void	*tmp;

	tmp = ptr1->data;
	ptr1->data = ptr2->data;
	ptr2->data = tmp;
}

void	ft_list_reverse_fun(t_list *begin_list)
{
	t_list	*left;
	t_list	*right;
	t_list	*end;

	if (!begin_list)
		return ;
	left = begin_list;
	end = NULL;
	while (left != end && left->next != end)
	{
		right = left;
		while (right->next != end)
			right = right->next;
		ft_swap_data(left, right);
		end = right;
		left = left->next;
	}
}
