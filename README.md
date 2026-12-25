# Tactical Combat Simulation Game (C++ & Python)

A turn-based console combat game built with Object-Oriented Programming where players manage their economy across rounds, buy weapons (AR / SMG) and armor, and battle either a randomized Bot or a second player using Time-To-Kill (TTK) calculations.

## Repository Structure
- `python/` — Updated Python 3.10+ port refactored with list-based weapon/armor catalogs, rebalanced `FireRate` values scaled to weapon price tiers, encapsulated `Player` attributes, Bot affordability fix (`< 450`), `Bot` scoreboard labels, and integer validation across all menus and round counts.
- `cpp/` — Original C++ prototype implementing the core game loop, `Player` class, `BotSys`, formatted `iomanip` scoreboards, match-winner announcement, and `cin` validation across menus, shops, and positive round counts.

## Core Mechanics
- **Game Modes:** Player vs. Bot and Player vs. Player.
- **Economy System:** Players start with `$1000` and earn round rewards (`+$700` win, `+$450` loss, `+$550` draw).
- **Equipment:** 5 Assault Rifles (`Aug`, `M4`, `Scar`, `Ak`, `M7`), 4 SMGs (`Victor`, `Uzi`, `Bizon`, `Ump`), and 3 Armor levels (`+15`, `+30`, `+50` HP).
- **Combat Resolution:** Determines each round winner via continuous TTK: `(opponent_hp / damage) * fire_rate`. Stats reset after wins/losses and persist across draws.

## How to Run
- **Python:** Run the script in `python/` using Python 3.10+ (`match/case` syntax).
- **C++:** Compile the source file in `cpp/` with a C++11+ compiler (built on Windows; uses `system("pause")` at exit).

## Known Issues & Roadmap
- **C++ Refactor & Sync:** Move hardcoded weapon/armor data in `ArShop`, `SmgShop`, and `BotSys` into arrays/structs, sync the rebalanced `fire_rate` values from Python, align the Bot affordability threshold (`450` instead of `550`), and update `"Player 2"` labels in Bot mode.
- **C++ Input & Portability Hardening:** Reject trailing decimals (e.g., `3.5`) on `cin`, add `#include <cstdlib>`, remove unused `Weapon` class stubs, and replace `system("pause")`.
- **Match Flow & Messages:** Add final match-winner output in Python and print `"Bot Wins"` instead of `"Player 2 Wins"` during Bot matches in both versions.
- **Shop & Float Logic:** Prevent re-buying or downgrading equipment after draw rounds (players and `BotSys`) and replace exact `T1 == T2` checks with tolerance-based comparison.
- **Planned Combat Update:** Add distance-based damage falloff and discrete shot-based TTK calculation (`(ceil(HP / effective_dmg) - 1) * fire_rate`).
- **Modularization:** Split single-file implementations into separate modules (`player`, `shops`, `bot`, `game`).
