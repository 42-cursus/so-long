# so-long

> A small 2D game with MiniLibX: collect everything, then reach the exit.

42 school project (cursus).

## Build / Setup

On Linux you need the X11, Xext and zlib development packages.

```sh
git clone https://github.com/42-cursus/so-long.git
cd so-long
git config submodule.libft.url https://github.com/42-cursus/libft.git
git submodule update --init libft
```

```sh
make
```

GCC 15 and later fail on the bundled MiniLibX; use `make CC="gcc -std=gnu17"`.

`make clean`, `make fclean` and `make re` are also available.

## Usage

Run from the repo root (sprites are loaded by relative path):

```sh
./so_long maps/small.ber
```

| Key | Action |
|-|-|
| `W` `A` `S` `D` / arrows | Move |
| `Q` / `Esc` | Quit |

A map is a `.ber` file made of `0` (floor), `1` (wall), `C` (collectible), `E` (exit) and `P` (player). It must be rectangular, surrounded by walls, have one `P`, one `E`, at least one `C`, and all of them reachable.

## Structure

- `*.c`, `so_long.h` — game sources
- `maps/` — valid and invalid maps
- `assets/` — sprites and images
- `mlx-linux/`, `mlx-mac/` — bundled MiniLibX
- `subjects/`, `videos/` — subject and gameplay recordings
