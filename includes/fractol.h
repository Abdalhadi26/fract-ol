/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:57:10 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/24 14:18:54 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H
# include "../minilibx-linux/mlx.h"
# include <math.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

# define WIDTH 500
# define HEIGHT 500
# define ESC 65307
# define WHEEL_UP 4
# define WHEEL_DOWN 5
# define MAX_ITER 100

typedef struct s_complex
{
	double	z_re;
	double	z_im;
	double	c_re;
	double	c_im;
}			t_complex;

typedef struct s_img
{
	void	*img;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
}			t_img;

typedef struct s_fractol
{
	char	*name;
	int		mode;
	double	j_re;
	double	j_im;

	double	min_re;
	double	max_re;
	double	min_im;
	double	max_im;

	void	*mlx;
	void	*window;
	t_img	img;
}			t_fractol;

// Parsing
int			parse_args(t_fractol *f, int ac, char **av);

// Utils
int			ft_strncmp(const char *s1, const char *s2, int n);
int			ft_atod(const char *s, double *out);
void		ft_putstr_fd(char *s, int fd);
void		ft_bzero(void *s, size_t n);

// Init
int			init_mlx(t_fractol *fractol);
int			init_img(t_fractol *fractol);
void		init_fractol(t_fractol *f);

// Hooks
int			handle_key(int keycode, void *param);
void		init_hook(t_fractol *fractol);
int			handle_close(void *param);
int			handle_mouse(int button, int x, int y, void *param);
void		zoom_center(t_fractol *f, double factor);

// Cleanup
void		cleanup_and_exit(t_fractol *fractol, int code);
void		cleanup(t_fractol *fractol);

// Render
void		render(t_fractol *f);
void		ft_put_pixel(t_img *img, int x, int y, int color);
void		init_complex(t_fractol *f, int x, int y, t_complex *comp);
int			iterate(double z_re, double z_im, double c_re, double c_im);
int			color(int iter);

#endif