#pragma once
// Dry starts watering. The gap between thresholds prevents rapid switching.
inline bool watering(int percent, bool previous) {
    if (percent < 0 || percent > 100) return false;
    if (percent < 30) return true;
    if (percent >= 50) return false;
    return previous;
}
