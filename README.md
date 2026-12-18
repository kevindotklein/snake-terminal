# Snake Game

(linux only)
Simple snake game for the terminal.

![til](./gif.gif)

## Building
After cloning the repository, run:
```bash
cd snake-terminal
make
```
This will build snake terminal and create the binary at `./snake-terminal`

## How to Play
### Commands
`q` (quit), `p` (pause)

### Movement
`w` (up), `s` (down), `a` (left), `d` (right)

## Configuring
You can configure the game by modifying `conf.h`.

| SETTING   | EFFECT                 |
| --------- | ---------------------- |
| WIDTH     | Game board width       |
| HEIGHT    | Game board height      |
| FPS       | Game's target FPS      |
| MAX_SCORE | Score to beat the game |
