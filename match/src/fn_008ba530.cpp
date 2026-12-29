#include "match.h"

extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 g_00dd6bde[];
s32 follow_screen_link(s32);  // fn_007643d0
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_value_2(s32);  // fn_004739a0
    void do_nothing();  // fn_005a53c0
    s32 get_page_value(s32);  // fn_007ff010
    void set_current_schedule(s32);  // fn_008b0c90
    void set_intensity(s32, s32);  // fn_008b4f30
    void set_learning_position(s32);  // fn_008b5090
    void set_learning_side(s32);  // fn_008b50c0
    void delete_training_screen(s32);  // fn_008ba920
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
s32 fn_008ba530(s32 click)
{
    s32 session = ((T *)(u32)&screens)->get_page_value(0);
    s32 schedule = ((T *)(u32)&screens)->get_page_value(1);
    s32 value = screens.row_first_or_usual((s16)click);
    if (value == 3) {
        ((T *)schedule)->set_intensity(screens.row_second((s16)click), 0);
        return -11;
    }
    s32 value_2 = screens.row_first_or_usual((s16)click);
    if (value_2 == 4) {
        ((T *)schedule)->set_intensity(screens.row_second((s16)click), 10);
        return -11;
    }
    s32 value_3 = screens.row_first_or_usual((s16)click);
    if (value_3 == 9) {
        s32 page_value = ((T *)(u32)&screens)->get_page_value(2);
        s32 value_4 = strcmp((s8 *)page_value, (s8 *)(schedule + 9));
        if (value_4 != 0) {
            *(s8 *)(schedule + 21) = 8;
            *(s32 *)(schedule + 147) = 0;
        }
        return -11;
    }
    s32 value_5 = screens.row_first_or_usual((s16)click);
    if (value_5 == 5) {
        ((T *)schedule)->set_intensity(screens.row_second((s16)click), 25);
        return -11;
    }
    s16 row_value = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value != 0 ? row_value : *(s16 *)g_00dd6bde) == 6) {
        s32 row_value_2 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(click);
        ((T *)schedule)->set_intensity(row_value_2, 50);
        return -11;
    }
    s16 row_value_3 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value_3 != 0 ? row_value_3 : *(s16 *)g_00dd6bde) == 7) {
        s32 row_value_2_2 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(click);
        ((T *)schedule)->set_learning_position(row_value_2_2);
        return -11;
    }
    s16 row_value_4 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value_4 != 0 ? row_value_4 : *(s16 *)g_00dd6bde) == 8) {
        s32 row_value_2_3 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(click);
        ((T *)schedule)->set_learning_side(row_value_2_3);
        return -11;
    }
    s16 row_value_5 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(click);
    if ((row_value_5 != 0 ? row_value_5 : *(s16 *)g_00dd6bde) == 2) {
        if (schedule != 0) {
            ((T *)schedule)->do_nothing();
            delete_object(schedule);
        }
        return -9;
    }
    if (((T *)(u32)&screens)->get_row_action(click) == 1) {
        ((T *)session)->set_current_schedule(schedule);
        if (schedule != 0) {
            ((T *)schedule)->delete_training_screen(1);
        }
        return -9;
    }
    return follow_screen_link(click);
}
