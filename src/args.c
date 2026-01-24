/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:57:16 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 11:35:08 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

int	parse_args(t_fractol *f, int ac, char **av)
{
	if (ac == 2 && !ft_strncmp(av[1], "mandelbrot", 10))
	{
		f->mode = 0;
		f->name = "mandelbrot";
	}
	else if (ac == 4 && !ft_strncmp(av[1], "julia", 5) && ft_atod(av[2],
			&f->j_re) && ft_atod(av[3], &f->j_im))
	{
		f->mode = 1;
		f->name = "julia";
	}
	else
	{
		ft_putstr_fd("Please run using one of these commands\n", 1);
		ft_putstr_fd("\t./fractol mandelbrot\n", 1);
		ft_putstr_fd("\t./fractol julia <re> <im>\n", 1);
		return (0);
	}
	return (1);
}
