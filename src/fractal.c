/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractal.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 10:13:40 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 14:11:31 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

void	init_fractol(t_fractol *f)
{
	f->min_re = -2.0;
	f->max_re = 1.0;
	f->min_im = -1.5;
	f->max_im = 1.5;
}

void	init_complex(t_fractol *f, int x, int y, t_complex *comp)
{
	double	re;
	double	im;

	re = f->min_re + (double)x * (f->max_re - f->min_re) / (WIDTH - 1);
	im = f->max_im - (double)y * (f->max_im - f->min_im) / (HEIGHT - 1);
	if (f->mode == 0)
	{
		comp->z_re = 0;
		comp->z_im = 0;
		comp->c_re = re;
		comp->c_im = im;
	}
	else
	{
		comp->z_re = re;
		comp->z_im = im;
		comp->c_re = f->j_re;
		comp->c_im = f->j_im;
	}
}

int	iterate(double z_re, double z_im, double c_re, double c_im)
{
	double	temp;
	int		iter;

	iter = 0;
	while (iter < MAX_ITER)
	{
		if (z_re * z_re + z_im * z_im > 4.0)
			return (iter);
		temp = z_re * z_re - z_im * z_im + c_re;
		z_im = 2 * z_re * z_im + c_im;
		z_re = temp;
		iter++;
	}
	return (MAX_ITER);
}
