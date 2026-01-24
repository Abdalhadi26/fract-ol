/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 10:13:44 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 14:21:19 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

int	handle_mouse(int button, int x, int y, void *param)
{
	t_fractol	*f;

	f = (t_fractol *)param;
	(void)x;
	(void)y;
	if (button == WHEEL_UP)
	{
		zoom_center(f, 0.8);
		render(f);
	}
	else if (button == WHEEL_DOWN)
	{
		zoom_center(f, 1.25);
		render(f);
	}
	return (0);
}

void	zoom_center(t_fractol *f, double factor)
{
	double	width;
	double	height;
	double	center_re;
	double	center_im;

	width = (f->max_re - f->min_re) * factor;
	height = (f->max_im - f->min_im) * factor;
	center_re = (f->max_re + f->min_re) / 2;
	center_im = (f->max_im + f->min_im) / 2;
	f->min_re = center_re - (width / 2);
	f->max_re = center_re + (width / 2);
	f->min_im = center_im - (height / 2);
	f->max_im = center_im + (height / 2);
}

int	handle_key(int keycode, void *param)
{
	t_fractol	*fractol;

	fractol = (t_fractol *)param;
	if (keycode == ESC)
		cleanup_and_exit(fractol, 0);
	return (0);
}

int	handle_close(void *param)
{
	t_fractol	*fractol;

	fractol = (t_fractol *)param;
	cleanup_and_exit(fractol, 0);
	return (0);
}

void	init_hook(t_fractol *fractol)
{
	mlx_key_hook(fractol->window, handle_key, fractol);
	mlx_hook(fractol->window, 17, 0, handle_close, fractol);
	mlx_mouse_hook(fractol->window, handle_mouse, fractol);
}
