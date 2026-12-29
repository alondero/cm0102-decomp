#include "game.h"

s32 ShortlistManager::reputation_times_job_factor(Club *club, u16 positions, s8 kind)
{
    Nation *nation;
    s32 value;
    u32 value_2 = kind - 1;
    switch ((s32)value_2) {
    case 3:
        nation = club->nation;
        if (nation != 0 && (((((((value = *(s32 *)nation)))))), value == g_009cf360 || value == g_009cf2e4 || value == g_009cf488)) {
            return club->reputation * 550;
        }
        if (nation != 0) {
            s32 nation_id = *(s32 *)nation;
            if (nation_id == g_009cf314 || nation_id == g_009cf300) {
                return club->reputation * 475;
            }
        }
        return club->reputation * 330;
    case 4:
        return club->reputation * 550;
    case 5:
        return club->reputation * 110;
    case 0:
    case 2:
        return -1;
    default:
        return -1;
    }
}
