#include "match.h"

extern "C" u8 award_manager[];  // g_00ad9c60
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_person_screen(s32, s8, s8, s32, s8);  // fn_008702a0
struct T {
    void set_manager_vote(s32, s32, s32, s32);  // fn_004148e0
    s32 get_page_value(s32);  // fn_007ff010
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 fn_004172f0(s32 row)
{
    s32 award = ((T *)(u32)&screens)->get_page_value(0);
    s32 value = screens.row_first_or_usual((s16)row);
    if (value == 1) {
        s32 nominee = screens.row_second((s16)row);
        ((T *)*(s32 *)award_manager)->set_manager_vote(*(s32 *)((u32)page_managers + screens.cur * 768), nominee, *(s32 *)(award + 13), *(s32 *)(award + 17));
        open_person_screen(nominee, 1, 1, 0, 0);
        return -4;
    }
    s32 value_2 = screens.row_first_or_usual((s16)row);
    if (value_2 == 2) {
        ((T *)*(s32 *)award_manager)->set_manager_vote(*(s32 *)((u32)page_managers + screens.cur * 768), 0, *(s32 *)(award + 13), *(s32 *)(award + 17));
        return -9;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        return follow_screen_link(row);
    }
    return result;
}
