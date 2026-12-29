#include "match.h"

extern "C" u8 manager_manager[];  // g_00b67a44
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    void apply_for_vacancy(s32, s32);  // fn_0069ca00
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
s32 fn_006b1c30(s32 widget)
{
    s32 value = screens.row_first_or_usual((s16)widget);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = screens.row_first_or_usual((s16)widget);
    if (value_2 == 2) {
        s32 person = *(s32 *)((u32)page_managers + screens.cur * 768);
        ((T *)*(s32 *)manager_manager)->apply_for_vacancy(((T *)(u32)&screens)->get_page_value(0), person);
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}
