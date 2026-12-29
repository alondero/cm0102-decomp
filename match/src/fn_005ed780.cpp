#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s8, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { s16 id; s16 colour; u8 name[200]; s32 x204; s32 x208; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
typedef fn_004568f0_005a53c0 Row;
void before() {}

u32 fn_005ed780(Row *entries, s32 count, s32 current_id, s32 *top_y, s32 *bottom_y, s8 round_up)
{
    // guard 0x00b0be34
    static s16 g_00b0be36 = make_pixel_colour(32, 0, 96, 0);
    if (entries == 0) {
        REPORT_ERROR(gui_utils_source, 350);
        return 0;
    }
    if (count > 12) {
        REPORT_ERROR(gui_utils_source, 358);
        return 0;
    }
    if (top_y == 0 || bottom_y == 0) {
        REPORT_ERROR(gui_utils_source, 366);
        return 0;
    }
    Row *rows = new Row[count];
    s32 pass;
    s32 n;
    s32 i;
    s32 key;
    for (pass = 1, n = 0; pass <= 2; pass++) {
        for (i = 0; i < count; i++) {
            if (pass == 1) {
                if (entries[i].x208 == current_id) {
                    key = entries[i].x204;
                    break;
                }
            } else if (pass == 2) {
                rows[n++] = entries[i];
            }
        }
    }
    s32 per;
    if (count > 5) {
        if (round_up != 0) {
            per = (count + 1) / 2;
        } else {
            per = count / 2;
        }
    } else {
        per = count;
    }
    s32 row;
    s32 win;
    for (n = 0; n < count; n++) {
        if (n == 0) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, *top_y, 790, *top_y + 35, 1, 0, 1, 0, 2, 0, -1);
            row = *top_y + 35;
            win = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, *top_y, 790, row, per, 0, 1, 0, 1, 0, -1);
            *top_y += 45;
            row = 0;
        } else if (n == per) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, *bottom_y - 35, 790, *bottom_y, 1, 0, 1, 0, 2, 0, -1);
            win = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, row = *bottom_y - 35, 790, *bottom_y, (s8)(count - per), 0, 1, 0, 1, 0, -1);
            *bottom_y -= 45;
            row = 0;
        }
        Row *item = &rows[n];
        s16 colour;
        s32 flags;
        if (item->x208 == current_id) {
            flags = 0x800;
            if (item->colour != 0) colour = item->colour; else colour = yellow_colour;
        } else if (item->x204 == key) {
            flags = 0;
            if (item->colour != 0) colour = item->colour; else colour = light_grey_colour;
        } else {
            flags = 0;
            if (item->colour != 0) colour = item->colour; else colour = pale_cyan_colour;
        }
        s16 id = item->id;
        if (id == -1) id = 1;
        if (item->x204 != 0 && item->x204 != key) {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x4002, 0, 0, 0, 0, row, 0, flags | 48, g_00b0be36, g_00b0be36, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        } else {
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, row, 0, flags | 48, g_00b0be36, g_00b0be36, 12, id, colour, (s32)item->name, 0, item->x204, item->x208, win);
        }
        row++;
    }
    delete[] rows;
    return 1;
}
