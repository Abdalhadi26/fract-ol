/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 10:13:54 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 14:21:01 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

void	ft_put_pixel(t_img *img, int x, int y, int color)
{
	char	*pixel;

	pixel = img->addr + (y * img->line_len) + (x * (img->bpp / 8));
	*(unsigned int *)pixel = color;
}

int	color(int iter)
{
	int		r;
	int		g;
	int		b;
	double	t;

	if (iter == MAX_ITER)
		return (0x000000);
	t = (double)iter / MAX_ITER;
	r = (int)(9 * (1 - t) * t * t * t * 255);
	g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	return (r << 16 | g << 8 | b);
}

void	render(t_fractol *f)
{
	int			x;
	int			y;
	int			iter;
	t_complex	comp;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			init_complex(f, x, y, &comp);
			iter = iterate(comp.z_re, comp.z_im, comp.c_re, comp.c_im);
			ft_put_pixel(&f->img, x, y, color(iter));
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(f->mlx, f->window, f->img.img, 0, 0);
}
