*This project has been created as part of the 42 curriculum by mgrager.*

# so_long

## Description

so_long is a project from the 42 curriculum that consists of creating a small 2D game using the MiniLibX graphical library.

The player moves through a map made of tiles and must collect all collectibles before reaching the exit. This project introduces several key programming concepts:

window management using MiniLibX,
rendering images and handling sprites,
keyboard event handling,
reading and validating a map from a file,
movement and collision management,
structuring a complete C project.

The game must be fully functional and strictly follow the subject’s constraints, especially regarding map format and error handling.

---

## Instructions

make
./so_long map.ber

### Compilation

The project is compiled using a Makefile with at least the following rules:

`all`
`clean`
`fclean`
`re`

Compile with:

```bash
make
```

This will generate an executable named `so_long`.

---

### Execution

Run the program with:

```bash
./so_long map.ber
```

`map.ber`: map file describing the game level.

---

### Map Format

The map must follow these rules:

It must be rectangular.
It must be surrounded by walls (`1`).
It must contain:

`P`: player starting position (exactly one),
`E`: exit (at least one),
`C`: collectibles (at least one),
`0`: empty space,
`1`: wall.

+ for the bonus

`M`: monster.

Example of a valid map:

```
111111
1P0C11
1000E1
111111
```

---

## Controls

`W` / `A` / `S` / `D`: move the player
`ESC`: exit the game
Window close button: quit properly

---

## Features

Graphical rendering with MiniLibX
Player movement
Collectibles system
Win condition detection
Collision handling
Move counter display
Full error management:

invalid map,
wrong format,
missing elements,
file errors.

---

## Bonus

Player or enemy animations
Enemy patrol or random movement
Move counter displayed in the window
Improved sprites
Additional visual effects

---

## Resources

### Essential Documentation

MiniLibX documentation
man pages: `open`, `read`, `write`, `close`, `malloc`, `free`
Documentation on graphical event handling in C
Tutorials on 2D game development in C
Articles about map validation and flood fill algorithms

---

### AI Usage

In accordance with the project requirements:

AI was not used to implement the project.
It was only used for:

improving and formatting documentation (README),
clarifying theoretical concepts (MiniLibX, parsing, etc.).

---
