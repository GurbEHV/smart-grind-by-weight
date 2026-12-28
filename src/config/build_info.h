#pragma once

#include <cstdio>

#ifdef SMART_GRIND_SIM
#define BUILD_NUMBER 0
#define GIT_COMMIT_ID "desktop-simulator"
#define GIT_BRANCH "desktop-simulator"
#else
#include "git_info.h"
#endif

// Repository whose releases this firmware checks for updates. pre_build.py
// derives it from the build's GitHub repository so forks update from their
// own releases; these defaults cover the simulator and older generated headers.
#ifndef GIT_REPO
#define GIT_REPO "Clinteastman/smart-grind-by-weight"
#endif
#ifndef GITHUB_PAGES_BASE_URL
#define GITHUB_PAGES_BASE_URL "https://clinteastman.github.io/smart-grind-by-weight/"
#endif

// Build information - BUILD_FIRMWARE_VERSION is automatically updated by release scripts
#define BUILD_FIRMWARE_VERSION "1.5.10"                                          // Firmware version string (updated by release automation)
// BUILD_NUMBER is now defined in git_info.h as an auto-incrementing integer
#define BUILD_DATE __DATE__                                                // Compiler-provided build date
#define BUILD_TIME __TIME__                                                // Compiler-provided build time

inline const char* get_git_commit_id() {
    return GIT_COMMIT_ID;
}

inline const char* get_git_branch() {
    return GIT_BRANCH;
}

inline const char* get_build_datetime() {
    static char datetime[32];
    snprintf(datetime, sizeof(datetime), "%s %s", __DATE__, __TIME__);
    return datetime;
}
