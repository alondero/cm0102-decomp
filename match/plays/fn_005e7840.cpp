#include "game.h"
#pragma pack(1)
namespace here {
    void fn_005e7aa0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

void draw_rounded_shape(s32 left, s32 top, s32 right, s32 bottom, s8 style, s16 colour)
{
    struct Frame {
        u8 unused[4];
        s32 values[4];
        s32 values_2[27];
    } frame;
    char *object;
    s32 *pointer;
    s32 count;
    s32 *pointer_2;
    s32 count_2 = 0;
    s32 value = left + 1;
    s32 value_2 = top + 1;
    s32 value_3 = right - 1;
    s32 value_4 = bottom - 1;
    s8 value_5 = style & 4;
    object = 0;
    if (value_5 != 0) {
        object = allocate_object(value_4 * 8 - value_2 * 8 + 24);
        if (object != 0) {
            s32 count_3 = value_4 - value_2 + 3;
            pointer_2 = (s32 *)object;
            if (count_3 > 0) {
                do {
                    *pointer_2 = 800;
                    pointer_2[1] = 0;
                    pointer_2 += 2;
                    count_3--;
                } while (count_3 != 0);
            }
        }
    }
    s32 screen_surface_2 = screen_surface;
    frame.values[0] = 0;
    frame.values[1] = 0;
    frame.values[2] = 800;
    frame.values[3] = 600;
    frame.values_2[0] = 108;
    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.values, (u32)frame.values_2, 33, 0) == 0) {
        s32 value_6 = frame.values_2[9];
        s32 value_7 = value_4 - value_2;
        s32 count_4 = (value_7 + 1) / 2;
        s32 value_8 = (s16)(-(count_4 * 2) + 3);
        if (count_4 > 0) {
            count = 0;
            do {
                if (value_5 != 0 || (s8)(style & 2) != 0 || count % 6 < 4) {
                    here::fn_005e7aa0(value_6, count_2, count_4, value, value_2, value_3, value_4, colour, (s32)object);
                }
                if (value_8 < 0) {
                    value_8 += (s16)(count_2 * 4 + 6);
                } else {
                    value_8 += (s16)((count_2 - count_4) * 4 + 10);
                    count_4--;
                }
                count_2++;
                count++;
            } while (count_2 < count_4);
        } else {
            count = 0;
        }
        if (count_4 != 0 && (value_5 != 0 || (s8)(style & 2) != 0 || count % 6 < 4)) {
            here::fn_005e7aa0(value_6, count_4, count_4, value, value_2, value_3, value_4, colour, (s32)object);
        }
        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
        if (object != 0) {
            pointer = (s32 *)object;
            for (s32 i = 0; i < value_7 + 3; i = i + 1, pointer = pointer + 2) {
                s32 value_9 = pointer[1];
                if (value_9 != 0) {
                    draw_line(*pointer, i + value_2 - 1, value_9, i + value_2 - 1, 2, colour);
                }
            }
            delete_object((s32)object);
        }
    }
}
