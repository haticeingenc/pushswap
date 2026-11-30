/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotates.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hingenc <hingenc@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 21:14:19 by balper            #+#    #+#             */
/*   Updated: 2026/11/30 20:12:48 by hingenc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stacks *s)
{
	rotate(&s->a);
	display_move(s, OP_RA, "ra");
}

void	rb(t_stacks *s)
{
	rotate(&s->b);
	display_move(s, OP_RB, "rb");
}

void	rr(t_stacks *s)
{
	rotate(&s->a);
	rotate(&s->b);
	display_move(s, OP_RR, "rr");
}
