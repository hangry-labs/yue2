#pragma once

inline constexpr int YUE2_MAX_GENERATION_SECONDS = 360;

enum class Yue2Truncation { none, planning, semantic };

inline const char * yue2_truncation_code(Yue2Truncation stage) {
    return stage == Yue2Truncation::planning ? "planning_truncated" : "semantic_truncated";
}

inline const char * yue2_truncation_message(Yue2Truncation stage) {
    return stage == Yue2Truncation::planning
        ? "The score reached its planning limit. Try again with a shorter arrangement."
        : "The song reached its generation limit before the ending. Try again with a shorter arrangement.";
}
