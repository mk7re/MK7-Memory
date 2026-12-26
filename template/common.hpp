#pragma once

#define KART_MAX 8
#define TEAM_MAX 2
#define LAP_MAX 3
#define OPPONENT_DATA_MAX 100
#define GHOST_LIST_MAX (1 + 2 + 20)   // 1 player ghost + 2 staff ghosts + 20 ranking (SpotPass / StreetPass) ghosts
#define TAKEOVER_MAX ((KART_MAX / TEAM_MAX) - 1) // 8 players max and 2 players min in an online race, so 3 takeovers max per player
#define GYRO_USAGE_MAX 100 // gold wheel unlock progress is based off of the gyro usage over the last 100 races
#define NUM_RACE_COURSES 32
#define NUM_BATTLE_COURSES 6
#define NUM_COURSES (NUM_RACE_COURSES + NUM_BATTLE_COURSES + 2)
#define NUM_CUPS 8
#define NUM_MODES 5     // Number of single and local multiplayer modes (GP, TT, VS, Balloon Battle and Coin Runners)
#define NUM_COURSES_PER_CUP (NUM_RACE_COURSES / NUM_CUPS)
#define NUM_ENGINE_CLASSES 4
#define NUM_SCROLL_LIST_VISIBLE_ENTRIES 5
#define NUM_LIGHTSET 6  // How many unique lights a course collision triangle can have, not counting the default light or shadow.
