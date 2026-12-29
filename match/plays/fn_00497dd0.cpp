#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" void delete_object(s32);  // fn_00944c94
struct T {
    s64 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
    void delete_all_items();  // fn_0068d040
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_selected_row(s32);  // fn_00803320
};

u32 fn_00497dd0(u32 row)
{
    u8 whole_frame[40];


    s32 page_value;
    s32 page_value_2;
    s32 value;
    s16 row_2;
    s16 unused;
    s32 page_value_3;
    s32 value_2;
    s32 value_3;
    s32 unused_2;
    s32 page_value_4;
    s32 entry_date;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s64 page_value_5;
    s32 value_7;
    s64 result;
    s32 value_8;
    s32 page_value_6;
    s32 value_9;
    s32 unused_3;
    row_2 = *(s16 *)&row;
    if (row_2 != -1) {
        ((T *)(u32)screens)->set_page_value(28, ((T *)(u32)screens)->get_selected_row(((T *)(u32)screens)->get_page_value(29)), 0);
    }
    value_9 = row_first_or_usual((u32)screens, row_2);
    if (value_9 == 20) {
        List result_list;
        page_value_5 = ((T *)(u32)screens)->get_page_value(0);
        value_6 = (s32)page_value_5;
        value_5 = (s32)(page_value_5 >> 32);
        if (row_2 != -1) {
            value_5 = current_page * 768;
            value_4 = row_2 * 99;
            entry_date = *(s32 *)(*(s32 *)((u32)page_displays + value_5) + value_4 * 4 + 0xba9a6);
        } else {
            entry_date = 0;
            value_4 = value_6;
        }
        *&(*(s32 *)(whole_frame + 4)) = (u16)*(s16 *)(entry_date + 12);
        *&(*(s32 *)(whole_frame + 8)) = (u16)*(s16 *)(entry_date + 14);
        *(s8 *)&row = 2;
        result = ((T *)fixture_manager)->collect_fixtures_in_window((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&row, 0, *(s32 *)*(s32 *)(value_6 + 4), -1, -1, -1, -1, -1, -1, -1, -2, (u32)(u8 *)&result_list, 1, -2, -1, 1);
        value_7 = (s32)(result >> 32);
        if ((s16)result != 0) {
            value_7 = *(s16 *)(entry_date + 12);
            value_8 = (u16)*&(*(s32 *)(whole_frame + 4));
            if (value_8 == value_7) {
                value_8 = (u16)*&(*(s32 *)(whole_frame + 8));
                if (value_8 == *(s16 *)(entry_date + 14)) {
                    ((T *)(u32)screens)->set_page_value(1, 2, 0);
                    ((T *)(u32)screens)->set_page_value(8, (u16)*&(*(s32 *)(whole_frame + 4)), 0);
                    ((T *)(u32)screens)->set_page_value(9, (u16)*&(*(s32 *)(whole_frame + 8)), 0);
                    ((T *)(u32)screens)->set_page_value(11, 0, 0);
                    ((T *)(u32)screens)->set_page_value(13, 0, 0);
                    if (((T *)(u32)screens)->get_page_value(14) != 0) {
                        page_value_6 = ((T *)(u32)screens)->get_page_value(14);
                        if (page_value_6 != 0) {
                            ((T *)page_value_6)->delete_all_items();
                            delete_object(page_value_6);
                        }
                        ((T *)(u32)screens)->set_page_value(14, 0, 0);
                    }
                    ((T *)(u32)screens)->set_page_value(15, 0, 0);
                    goto L27_l;
                }
            }
        }
        *&(*(s32 *)(whole_frame + 4)) = (u16)*(s16 *)(entry_date + 12);
        *&(*(s32 *)(whole_frame + 8)) = (u16)*(s16 *)(entry_date + 14);
        *(s8 *)&row = 0;
        if ((s16)((T *)fixture_manager)->collect_fixtures_in_window((u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&row, 1, *(s32 *)*(s32 *)(value_6 + 4), -1, -1, -1, -1, -1, -1, -1, -2, (u32)(u8 *)&result_list, 0, -2, -1, 1) != 0 && (u16)*&(*(s32 *)(whole_frame + 4)) == *(s16 *)(entry_date + 12) && (u16)*&(*(s32 *)(whole_frame + 8)) == *(s16 *)(entry_date + 14)) {
            ((T *)(u32)screens)->set_page_value(1, 3, 0);
            ((T *)(u32)screens)->set_page_value(17, (u16)*&(*(s32 *)(whole_frame + 4)), 0);
            ((T *)(u32)screens)->set_page_value(18, (u16)*&(*(s32 *)(whole_frame + 8)), 0);
            ((T *)(u32)screens)->set_page_value(20, 0, 0);
            ((T *)(u32)screens)->set_page_value(22, 0, 0);
            if (((T *)(u32)screens)->get_page_value(23) != 0) {
                page_value_4 = ((T *)(u32)screens)->get_page_value(23);
                if (page_value_4 != 0) {
                    ((T *)page_value_4)->delete_all_items();
                    delete_object(page_value_4);
                }
                ((T *)(u32)screens)->set_page_value(23, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(24, 0, 0);
        } else {
            goto L29_l;
        }
    L27_l:;
        ;
        return -11;
    }
L29_l:;
    ;
    value_3 = row_first_or_usual((u32)screens, row_2);
    if (value_3 == 21) {
        value_2 = row_second((u32)screens, row_2);
        page_value_3 = value_2 / 1000 - 1;
        value = row_second((u32)screens, row_2);
        page_value_2 = value % 1000;
        ((T *)(u32)screens)->set_page_value(1, 1, 0);
        if (page_value_3 != ((T *)(u32)screens)->get_page_value(2) || page_value_2 != ((T *)(u32)screens)->get_page_value(3)) {
            ((T *)(u32)screens)->set_page_value(2, page_value_3, 0);
            ((T *)(u32)screens)->set_page_value(3, page_value_2, 0);
            ((T *)(u32)screens)->set_page_value(4, 0, 0);
            if (((T *)(u32)screens)->get_page_value(5) != 0) {
                page_value = ((T *)(u32)screens)->get_page_value(5);
                if (page_value != 0) {
                    ((T *)page_value)->delete_all_items();
                    delete_object(page_value);
                }
                ((T *)(u32)screens)->set_page_value(5, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(6, 0, 0);
        }
        return -11;
    }
    return 0;
}
