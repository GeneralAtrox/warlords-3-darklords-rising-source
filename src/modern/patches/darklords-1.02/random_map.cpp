#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "patches/darklords-1.02/random_map.h"

namespace darklords102 {
bool useAlternateSites(int roll)
{
    return roll >= 50;
}

bool readAlternateSites(const char* directory, char names[][MAX_SHORTNAME])
{
    char path[MAX_PATH];
    if (snprintf(path, sizeof(path), "Random\\%s\\MISC2.DAT", directory) >= sizeof(path))
        return false;
    xcFile file;
    if (!file.xOpen(path, xk_MODE_READ) || file.xLength() != sizeof(SCENARIO_MISC)) return false;
    file.xClose();
    if (snprintf(path, sizeof(path), "Random\\%s\\RMAP102.NAM", directory) >= sizeof(path))
        return false;
    constexpr auto size = MAX_SITETYPES * MAX_SHORTNAME;
    if (!file.xOpen(path, xk_MODE_READ) || file.xLength() != size || file.xRead(names, size) != size)
        return false;
    for (int i = 0; i < MAX_SITETYPES; ++i) {
        if (!memchr(names[i], '\0', MAX_SHORTNAME)) return false;
        const char* city = strchr(names[i], '%');
        if (!city || city[1] != 's' || strchr(city + 2, '%')) return false;
    }
    return true;
}
}
