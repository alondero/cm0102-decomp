#include "game.h"

void StaffContracts::format_bonus(s8 bonus, char *out, u32 flags, s8 name_only)
{
    char arguments[200];
    char frame__4[200];
    switch (bonus) {
    default:
        format_text(frame__4, g_00a83774);
        break;
    case 2:
        format_text(frame__4, g_00a83760);
        break;
    case 1:
        format_text(frame__4, g_00a83750);
        break;
    case 0:
        format_text(frame__4, g_00a83744);
        break;
    }
    if (name_only == 1) {
        strcpy(out, frame__4);
    } else {
        Money money(((s32 *)this)[bonus + 4]);
        format_money_amount(arguments, 200, ((Cash *)&money)->get_converted_amount(10), 10);
        format_text(out, g_00a83720, arguments, frame__4);
    }
}
