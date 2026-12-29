#include "game.h"
SLOT(4, V10_0, void, (s32, s32, s32));

s8 Discipline::describe_ban_scope(s32 scope_bodies, char *out_text, s32 size, s32 is_global, s32 style)
{
    u8 whole_frame[512];
    u32 value;
    s8 *pointer;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s32 value_8;
    value_7 = 1;
    if (size < 70) {
        REPORT_ERROR(discipline_source, 0x1475);
    } else {
        value_2 = *(s8 *)scope_bodies;
        if (value_2 == -1) {
            value_7 = 0;
            value_2 = -1;
        }
        value_3 = *(s8 *)(scope_bodies + 1);
        if (value_3 != -1) {
            if (value_2 == -1) {
                value_2 = value_3;
            }
        } else {
            value_7 = 0;
        }
        value_4 = *(s8 *)(scope_bodies + 2);
        if (value_4 != -1) {
            if (value_2 == -1) {
                value_2 = value_4;
            }
            value_8 = 0;
        } else {
            value_8 = value_7;
            value_7 = 0;
        }
        value_5 = *(s8 *)(scope_bodies + 3);
        if (value_5 != -1) {
            if (is_global != 0) {
                format_text(out_text, g_009c3478);
                return -1;
            }
            if (value_2 == -1) {
                value_2 = value_5;
            }
            if (value_7 != 0) {
                format_text(out_text, g_009c346c);
                goto L32_l;
            }
        } else {
            if (value_8 == 0) {
                if (value_7 == 0) {
                    goto L21_l;
                }
            } else if (value_7 == 0) {
                format_text(out_text, g_009c3454);
                goto L32_l;
            }
            format_text(out_text, g_009c3460);
            goto L32_l;
        }
    L21_l:;
        ;
        ((V10_0 *)((s32 *)this->field_0)[value_2])->call((s32)out_text, size, style);
    L32_l:;
        ;
        pointer = (s8 *)((s32 *)this->field_0)[value_2];
        value_6 = pointer[4];
        if (value_6 == 1) {
            return 9;
        }
        if (value_6 == 0) {
            if ((s8)(pointer[32] + 1) != 0) {
                return 8;
            }
            return 0;
        }
        if (value_6 == 3) {
            return 1;
        }
        value = pointer[5] - 1;
        switch ((s32)value) {
        case 0:
            return 2;
        case 1:
            return 6;
        case 34:
            return 7;
        case 40:
            return 3;
        }
    }
    return -1;
}
