/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_reverse.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nitsatay <nitsatay@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:39:12 by nitsatay          #+#    #+#             */
/*   Updated: 2026/12/01 19:25:16 by nitsatay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_reverse(t_list **begin_list)
{
	t_list	*a;
	t_list	*b;
	t_list	*c;

	if (!begin_list || !*begin_list)
		return ;
	a = 0;
	b = *begin_list;
	while (b)
	{
		c = b->next;
		b->next = a;
		a = b;
		b = c;
	}
	*begin_list = a;
}
