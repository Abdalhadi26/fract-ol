/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mlx.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:57:04 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 11:35:26 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

int	init_mlx(t_fractol *fractol)
{
	fractol->mlx = mlx_init();
	if (!fractol->mlx)
		return (0);
	fractol->window = mlx_new_window(fractol->mlx, WIDTH, HEIGHT,
			fractol->name);
	if (!fractol->window)
	{
		cleanup(fractol);
		return (0);
	}
	if (!init_img(fractol))
		return (0);
	return (1);
}

int	init_img(t_fractol *fractol)
{
	fractol->img.img = mlx_new_image(fractol->mlx, WIDTH, HEIGHT);
	if (!fractol->img.img)
	{
		cleanup(fractol);
		return (0);
	}
	fractol->img.addr = mlx_get_data_addr(fractol->img.img, &fractol->img.bpp,
			&fractol->img.line_len, &fractol->img.endian);
	if (!fractol->img.addr)
	{
		cleanup(fractol);
		return (0);
	}
	return (1);
}
