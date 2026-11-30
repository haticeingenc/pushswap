/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushes.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hingenc <hingenc@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 21:07:44 by balper            #+#    #+#             */
/*   Updated: 2026/11/30 20:21:06 by hingenc          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stacks *s)
{
	push(&s->a, &s->b);
	display_move(s, OP_PA, "pa");
}

void	pb(t_stacks *s)
{
	push(&s->b, &s->a);
	display_move(s, OP_PB, "pb");
}