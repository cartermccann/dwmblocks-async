#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status (subtle dark hairline).
#define DELIMITER " ^c#2a3040^│^d^ "

// Maximum number of Unicode characters that a block can output (includes status2d color tags).
#define MAX_BLOCK_OUTPUT_LENGTH 120

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 1

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 0

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 0

// Define blocks for the status feed as X(icon, cmd, interval, signal).
// Clicks and hotkeys refresh immediately via RTMIN+signal, so polling stays lean.
#define BLOCKS(X)                \
    X("", "sb-music",     5,  1) \
    X("", "sb-updates", 900,  2) \
    X("", "sb-caffeine", 15,  3) \
    X("", "sb-night",    15,  4) \
    X("", "sb-live",      3,  5) \
    X("", "sb-tailscale",30,  6) \
    X("", "sb-bt",       30,  7) \
    X("", "sb-cpu",       3,  8) \
    X("", "sb-mem",      10,  9) \
    X("", "sb-bat",      30, 10) \
    X("", "sb-net",      15, 11) \
    X("", "sb-mic",      10, 12) \
    X("", "sb-vol",      10, 13) \
    X("", "sb-notif",    10, 14) \
    X("", "sb-date",     20, 15) \
    X("", "sb-power",     0, 16)

#endif  // CONFIG_H
