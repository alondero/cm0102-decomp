#include "game.h"

s8 ContractManager::compare_staff_morale(s32 person, Person *other, char *out_text, u32 value)
{
    s8 difference = *(s8 *)(*(s32 *)(person + 97) + 69) - other->player->morale;
    if (difference < -13) {
        format_text(out_text, g_009a8348, empty_text);
        return difference;
    }
    if (difference < -7) {
        format_text(out_text, g_009a83bc, empty_text);
        return difference;
    }
    if (difference < -3) {
        format_text(out_text, g_009a8394, empty_text);
        return difference;
    }
    if (difference < 3) {
        format_text(out_text, g_009a8370, empty_text);
        return difference;
    }
    if (difference < 7) {
        format_text(out_text, g_009a8394, empty_text);
        return difference;
    }
    if (difference < 13) {
        format_text(out_text, g_009a83bc, empty_text);
        return difference;
    }
    format_text(out_text, g_009a8348, empty_text);
    return difference;
}
