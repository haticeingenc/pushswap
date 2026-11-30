/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swaps.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hingenc <hingenc@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:56:15 by balper            #+#    #+#             */
/*   Updated: 2026/11/30 20:13:09 by hingenc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stacks *s)
{
	swap(&s->a);
	display_move(s, OP_SA, "sa");
}

void	sb(t_stacks *s)
{
	swap(&s->b);
	display_move(s, OP_SB, "sb");
}

void	ss(t_stacks *s)
{
	swap(&s->a);
	swap(&s->b);
	display_move(s, OP_SS, "ss");
}
