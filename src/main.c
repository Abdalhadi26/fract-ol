/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 10:13:50 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 14:22:31 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

int	main(int ac, char *av[])
{
	t_fractol	fractol;

	ft_bzero(&fractol, sizeof(fractol));
	if (!parse_args(&fractol, ac, av))
		return (1);
	if (!init_mlx(&fractol))
		return (1);
	init_fractol(&fractol);
	render(&fractol);
	init_hook(&fractol);
	mlx_loop(fractol.mlx);
	return (0);
}
