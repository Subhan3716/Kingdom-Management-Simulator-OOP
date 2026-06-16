# Kingdom Management Simulator OOP

A console-based OOP project that simulates running a kingdom through population, economy, army, banking, politics, resources, and trade systems.

## Features

- Population growth and decline simulation
- Tax collection and treasury management
- Army recruitment and morale tracking
- Banking, loans, corruption, and repayment logic
- Kingdom politics with factions and king stability
- Resource management for gold, food, wood, and stone
- Trade and diplomacy between kingdoms

## Project Structure

- `main.cpp` - menu-driven game loop
- `population.cpp/.h` - population simulation
- `economy.cpp/.h` - treasury, taxes, and inflation
- `army.cpp/.h` - recruitment and army stats
- `bankingcorruption.cpp/.h` - loans, audits, and corruption
- `king.cpp/.h` - king, factions, and kingdom stability
- `resources.cpp/.h` - resource tracking
- `MultiplayerSystem.cpp/.h` - market and diplomacy system

## Build

### MinGW / g++

```bash
g++ -std=c++17 -Wall -Wextra -pedantic \
    main.cpp army.cpp bankingcorruption.cpp economy.cpp \
    king.cpp population.cpp resources.cpp MultiplayerSystem.cpp \
    -o KingdomManagementSimulator.exe
```

### Visual Studio Developer Command Prompt

```bat
cl /std:c++17 /EHsc main.cpp army.cpp bankingcorruption.cpp economy.cpp king.cpp population.cpp resources.cpp MultiplayerSystem.cpp
```

## Run

```bash
./KingdomManagementSimulator.exe
```

## Controls

The game is menu-driven. Start the executable and choose:

- population and economy actions
- army recruitment
- banking and corruption tools
- kingdom politics
- resource status
- trade and diplomacy
- next turn simulation
- full stats overview

## Notes

- Runtime save files such as `army.txt`, `economy.txt`, and `population.txt` are ignored by Git.
- The repository is intended to stay source-only. Build outputs are ignored through `.gitignore`.
