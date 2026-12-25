# so_long

English | [Français](README.fr.md)

A small 2D game in C with MiniLibX: the player collects every coin on a tile map, then reaches the exit.

## Context

This is a project from the 42 curriculum. The game is in `src/`, and the repository contains its own utility library in `libft/`.

## How it works

The map is a text file that is read into an array of strings, one per row. Each character is one 32x32 tile, and the window takes its size from the map.

| Character | Tile   |
| --------- | ------ |
| `1`       | wall   |
| `0`       | floor  |
| `C`       | coin   |
| `E`       | exit   |
| `P`       | player |

Before the window opens, the program checks the map. It must have no empty line (including a newline after the last row), rows of equal length, only the characters above, and a number of rows different from the number of columns. It also needs exactly one player, exactly one exit, at least one coin and a border made of walls.

A recursive flood fill then starts from the player on a copy of the map. Every coin and the exit must be reached, otherwise the map is rejected.

The game is event driven. A key press moves the player by one tile unless a wall is there, and the terminal shows the number of moves. The exit stays blocked while coins remain; stepping on it afterwards ends the game.

## Dependencies

- Linux with an X server
- A C compiler available as `cc`
- `make` and `ar`
- `git` and network access: the first build clones [MiniLibX](https://github.com/42Paris/minilibx-linux) into `minilibx-linux/`
- X11 and Xext development libraries

## Build and usage

```sh
make
```

`make clean` removes the game's object files. `make fclean` also removes the executable, the `libft` build output and the `minilibx-linux/` directory, so `make re` clones MiniLibX again.

The program takes one map file with the `.ber` extension. Run it from the repository root, because the textures are loaded from the relative path `assets/`.

```sh
./so_long maps/map.ber
```

| Key                | Action        |
| ------------------ | ------------- |
| `W`, `A`, `S`, `D` | move          |
| Arrow keys         | move          |
| `Q`, `Esc`         | quit the game |

Closing the window also quits.

A larger map with several coins:

```sh
./so_long maps/map2.ber
```

An invalid map prints `Error` and the reason. In this one, a coin or the exit cannot be reached:

```sh
./so_long maps/wrong_path_map.ber
```

The `maps/` directory also has examples of a missing wall, an unknown character, a row of a different length, a square map and a second exit.
