# cub3d 📚

<img src="https://github.com/42cursus/cub3D/blob/master/cub3d.gif" width="80%">

Cub3D - 2021 (Common Core).

- Team project: with @qdam 💯
- Actual Status: validated (28/08/2021)

[Watch](https://youtu.be/eHjNrb-DqWY)

## Build

The Makefile selects the MiniLibX backend from the host OS. On macOS it uses
the included `mlx_mac` sources. On Linux, install the X11 development packages
(`libx11-dev`, `libxext-dev`, and `libbsd-dev`) and place a built
[42Paris Linux MiniLibX](https://github.com/42Paris/minilibx-linux) checkout at
`mlx_linux` in the repository root, next to `cub3d`.

Build the mandatory and bonus targets with:

```sh
make -C cub3d all bonus
```

The compiler and common flags can be overridden, for example with
`make -C cub3d CC=clang CFLAGS='-Wall -Wextra -Werror'`. `MLX_DIR` can point
to a different MiniLibX checkout when needed.

<img width="1117" alt="norminette" src="https://github.com/malatinipro/cub3D/assets/77189438/c159f1ee-c3f1-4d03-87fb-2e3200c47bda">
<img width="1118" alt="test" src="https://github.com/malatinipro/cub3D/assets/77189438/21f2f560-b017-4906-a71c-3f944b0c2c37">

## Windows

Use [WSL 2 with Ubuntu 24.04](WINDOWS.md) to build and run this POSIX project on Windows.
