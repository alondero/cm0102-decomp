#include "game.h"
struct T {
    void send_control_text(u16, s32);  // fn_00801c70
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); void fn_0071dd70(const fn_00453c30_00453c10 &o); fn_00453c30_00453c10 &operator=(const fn_00453c30_00453c10 &o) { fn_0071dd70(o); return *this; } };
#pragma pack(push, 1)
struct S13 { s32 a, b, c; s8 d; };
struct Wrap { fn_00453c30_00453c10 x; };
struct Pair { fn_00453c30_00453c10 at[2]; };
struct New0 {
    s32 f0, f4; s16 f8, f10;
    s16 a12[5], a22[5], a32[5], a42[5];
    s32 f52, f56, f60; s32 a64[3]; s8 f76; s16 f77, f79, f81; s32 f83;
    s32 a87[50];
    fn_00453c30_00453c10 items[2];
    S13 f3433;
    s32 f3446;
    New0() {}
};
#pragma pack(pop)

void update_match_overview()
{
    u8 frame[4];
    s16 value;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 match_day_2 = screens.get_page_value(0);
    s32 shown_stats = screens.get_page_value(29);
    s32 row = screens.get_page_value(33);
    s32 z39;
    z39 = screens.get_page_value(34);
    s16 z39_2 = z39;
    if (match_day_2 != 0) {
        s32 stats = *(s32 *)(match_day_2 + 95);
        if (*(s32 *)(stats + 83) == 0) {
            get_club_colours(&clubs[*(s32 *)stats], *(s8 *)(stats + 338), (u32)&value_3, (u32)&value);
            get_club_colours(&clubs[*(s32 *)(stats + 4)], *(s8 *)(stats + 1911), (u32)&value_4, (u32)&value_2);
            if (shown_stats == 0 || *(s8 *)(stats + 322) != *(s8 *)(shown_stats + 322)) {
                u8 pct;
                if (*(s8 *)(stats + 322) != 0 && *(s8 *)(stats + 1895) != 0) {
                    pct = *(u8 *)(stats + 322);
                } else {
                    pct = 50;
                }
                s32 pct_2 = (u8)pct;
                print_to_text(text_buffer, percent_format, pct_2);
                s16 bottom = z39_2 - 20;
                s16 right = pct_2 * 436 / 100 + 277;
                s16 top = z39_2 - 35;
                screens.send_control_area((s16)(row + 3), 277, top, right, bottom);
                ((T *)&screens)->send_control_text((s16)(row + 3), (u32)text_buffer);
                print_to_text(text_buffer, percent_format, -pct_2 + 100);
                s16 control = row + 4;
                screens.send_control_area(control, right, top, 713, bottom);
                ((T *)&screens)->send_control_text(control, (u32)text_buffer);
                if (pct >= 50) {
                    value_5 = value_3;
                } else {
                    value_5 = value_4;
                }
                screens.send_control_word((s16)(row + 5), value_5);
            }
        }
        if (shown_stats == 0) {
            shown_stats = (u32)(new New0);
            screens.set_page_value(29, shown_stats, 0);
        }
        *(New0 *)shown_stats = *(New0 *)stats;
    }
}
