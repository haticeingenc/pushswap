/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotates.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hingenc <hingenc@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 21:21:11 by balper            #+#    #+#             */
/*   Updated: 2026/11/30 20:12:06 by hingenc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_array *a)
{
	int	temp;

	if (a->size < 2)
		return ;
	temp = a->array[a->size - 1];
	ft_memmove(&a->array[1], &a->array[0], sizeof(int) * (a->size - 1));
	a->array[0] = temp;
}

void	rra(t_stacks *s)
{
	reverse_rotate(&s->a);
	print_operation(s, OP_RRA, "rra");
}

void	rrb(t_stacks *s)
{
	reverse_rotate(&s->b);
	print_operation(s, OP_RRB, "rrb");
}

void	rrr(t_stacks *s)
{
	reverse_rotate(&s->a);
	reverse_rotate(&s->b);
	print_operation(s, OP_RRR, "rrr");
}
