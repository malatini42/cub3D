/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_callbacks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mahautlatinis <mahautlatinis@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:55:00 by mahautlatinis     #+#    #+#             */
/*   Updated: 2026/12/04 23:55:00 by mahautlatinis    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/cub3D.h"
#include <string.h>

t_cb	*mlx_game_callback(int (*callback)(t_game *))
{
	t_cb	*mlx_callback;

	_Static_assert(sizeof(callback) == sizeof(mlx_callback),
		"MiniLibX callback pointers must have matching sizes");
	memcpy(&mlx_callback, &callback, sizeof(mlx_callback));
	return (mlx_callback);
}

t_cb	*mlx_key_callback(int (*callback)(int, t_game *))
{
	t_cb	*mlx_callback;

	_Static_assert(sizeof(callback) == sizeof(mlx_callback),
		"MiniLibX callback pointers must have matching sizes");
	memcpy(&mlx_callback, &callback, sizeof(mlx_callback));
	return (mlx_callback);
}
