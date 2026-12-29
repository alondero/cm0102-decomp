#include "game.h"
struct T {
    u32 format_wage(s32, s8, s8);  // fn_0085e750
};
// number 0x00800000

u32 T::format_wage(s32 out, s8 style, s8 flags)
{
    u32 o_frame_plain[1];
    char amount[200];
    char frame__4[12];
    s32 result;
    s8 period;
    s32 wage = *(s32 *)((s32)this + 12);
    *(s32 *)((u8 *)&frame__4 + 4) = wage;
    s32 options = game_settings->options;
    if ((options & 0x200000) != 0) {
        *(s32 *)&o_frame_plain = wage;
        period = 8;
    } else if ((options & 0x400000) != 0) {
        period = 8;
        *(s32 *)&o_frame_plain = wage * 4;
    } else {
        period = 4;
        *(s32 *)&o_frame_plain = wage * 52;
    }
    *(s8 *)&frame__4 = period | flags;
    s32 money_flags = *(s32 *)&frame__4;
    format_money_amount(amount, 200, ((Cash *)(u8 *)&o_frame_plain)->get_converted_amount(money_flags), money_flags);
    if (style == 0) {
        result = print_to_text((char *)out, string_format, amount);
    } else if (style == 2) {
        result = game_settings->options;
        if ((result & 0x200000) != 0) {
            result = (s32)format_text((char *)out, g_00a836c4, amount);
        } else if ((result & 0x400000) != 0) {
            result = (s32)format_text((char *)out, g_00a836ac, amount);
        } else if ((result & 0x800000) != 0) {
            result = (s32)format_text((char *)out, g_00a83694, amount);
        }
    } else {
        result = game_settings->options;
        if ((result & 0x200000) != 0) {
            result = (s32)format_text((char *)out, g_00a83678, amount);
        } else if ((result & 0x400000) != 0) {
            result = (s32)format_text((char *)out, g_00a8365c, amount);
        } else if ((result & 0x800000) != 0) {
            result = (s32)format_text((char *)out, g_00a83640, amount);
        }
    }
    return result;
}
