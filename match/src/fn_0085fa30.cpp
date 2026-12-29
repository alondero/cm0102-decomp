#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};

u32 StaffContracts::format_expiry_short(char *out, s8 month_only)
{
    if (month_only != 1 || ((Bits0_6 *)(s32)&this->contract_type)->field != 2) {
        s8 type = ((Bits0_6 *)(s32)&this->contract_type)->field;
        if (type == 3) {
            return (u32)format_text(out, g_00a8370c);
        }
        if (type == 4) {
            return (u32)format_text(out, g_00a836e4, empty_text);
        }
        if (type == 1) {
            return (u32)format_text(out, g_00a836dc);
        }
        s32 result = ((Date *)&this->expiry_date)->format_short_numeric_date(out, 200, 255);
        return result;
    }
    s8 month = ((DbFiles *)&this->expiry_date)->month_index();
    s16 year = *(s16 *)&this->expiry_year;
    switch (month) {
    case 0:
        return (u32)format_text(out, g_00a83908, year);
    case 1:
        return (u32)format_text(out, g_00a838f4, year);
    case 2:
        return (u32)format_text(out, g_00a838e0, year);
    case 3:
        return (u32)format_text(out, g_00a838cc, year);
    case 4:
        return (u32)format_text(out, g_00a838b8, year);
    case 5:
        return (u32)format_text(out, g_00a838a4, year);
    case 6:
        return (u32)format_text(out, g_00a83890, year);
    case 7:
        return (u32)format_text(out, g_00a8387c, year);
    case 8:
        return (u32)format_text(out, g_00a83868, year);
    case 9:
        return (u32)format_text(out, g_00a83854, year);
    case 10:
        return (u32)format_text(out, g_00a83840, year);
    case 11:
        return (u32)format_text(out, g_00a8382c, year);
    default:
        return month;
    }
}
