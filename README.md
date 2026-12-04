# SnakeGame

A classic Snake game written in C++20 using [raylib](https://www.raylib.com/).

Guide the snake around the grid, eat the food to grow longer, and avoid hitting the walls or your own tail.

## Features

- 32×32 grid on an 800×800 window
- Smooth 60 FPS rendering with a fixed-interval movement tick
- Snake grows each time it eats food
- Food always spawns on a free cell
- Game-over screen with quick restart

## Controls

| Key | Action |
|---|---|
| `W` / `↑` | Move up |
| `A` / `←` | Move left |
| `S` / `↓` | Move down |
| `D` / `→` | Move right |
| `Enter` | Restart after game over |

The snake cannot reverse directly into itself.

## Building

### Requirements

- Windows with **Visual Studio 2022** (toolset v143, C++20)
- [vcpkg](https://vcpkg.io/) with raylib installed and integrated with Visual Studio

### Steps

1. Install raylib with vcpkg:
   ```
   vcpkg install raylib:x64-windows
   vcpkg integrate install
   ```
2. Clone the repository:
   ```
   git clone <your-repo-url>
   cd SnakeGame
   ```
3. Open `SnakeGame.sln` in Visual Studio.
4. Select the **x64** platform (**Debug** or **Release**).
5. Press **F5** to build and run.

## Project structure

```
SnakeGame/
├── SnakeGame.sln
└── SnakeGame/
    ├── SnakeGame.cpp   # Entry point, main loop, game-over screen
    ├── Snake.hpp       # Snake state, input, movement, collision
    ├── Food.hpp        # Food placement and drawing
    ├── Field.hpp       # Grid dimensions and background drawing
    └── Utility.hpp     # Shared constants and timing helper
```

## Configuration

Gameplay constants live in the headers:

- **Window size**: `SCREENWIDTH` / `SCREENHEIGHT` in `Utility.hpp`
- **Cell size**: `Field::side` in `Field.hpp`
- **Snake speed**: the tick interval passed to the timer check in `SnakeGame.cpp`

## License

Add a license of your choice (for example [MIT](https://choosealicense.com/licenses/mit/)).
