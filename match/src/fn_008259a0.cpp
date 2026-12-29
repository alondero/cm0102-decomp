#include "match.h"

extern "C" u8 g_00ae23a8[];
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 g_00dd6bde[];
void select_default_league();  // fn_00827d50
extern "C" void delete_object(s32);  // fn_00944c94
struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_data(s32);  // fn_00468b90
    s32 get_row_value_2(s32);  // fn_004739a0
    void shut_down_subsystems();  // fn_005d7b70
    void set_default_options();  // fn_005d7bc0
    void set_option(s32);  // fn_005d7c60
    void set_language(s32);  // fn_005d8020
    void set_region_index(s32);  // fn_005d8270
    void set_days_setting(s32);  // fn_005d83e0
    void save_game_config();  // fn_005d8480
    void set_font_charset(s32);  // fn_005d8b50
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
s32 fn_008259a0(s32 key)
{
    s32 config = ((T *)(u32)&screens)->get_page_value(0);
    s32 mode = ((T *)(u32)&screens)->get_page_value(1);
    s32 action = screens.row_first_or_usual((s16)key);
    if (action == 39) {
        ((T *)config)->set_default_options();
        return -11;
    }
    s32 value = screens.row_first_or_usual((s16)key);
    if (value == 40) {
        ((T *)*(s32 *)game_settings)->save_game_config();
        if (config != 0) {
            ((T *)config)->shut_down_subsystems();
            delete_object(config);
            return -9;
        }
    } else {
        s32 value_2 = screens.row_first_or_usual((s16)key);
        if (value_2 == 41) {
            ((T *)config)->save_game_config();
            if (config != 0) {
                ((T *)config)->shut_down_subsystems();
                delete_object(config);
            }
        } else {
            s32 value_3 = screens.row_first_or_usual((s16)key);
            if (value_3 == 42) {
                s32 language = screens.row_second((s16)key);
                ((T *)config)->set_language(language);
                if ((mode == 0 || mode == 1) && *(s32 *)g_00ae23a8 != 0) {
                    select_default_league();
                }
                return -11;
            }
            s16 row_value = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(key);
            if ((row_value != 0 ? row_value : *(s16 *)g_00dd6bde) == 61) {
                s32 row_value_2 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(key);
                ((T *)config)->set_font_charset(row_value_2);
                return -11;
            }
            s16 row_value_3 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(key);
            if ((row_value_3 != 0 ? row_value_3 : *(s16 *)g_00dd6bde) == 43) {
                s32 row_value_2_2 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(key);
                ((T *)config)->set_region_index(row_value_2_2);
                return -11;
            }
            s16 row_value_4 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(key);
            if ((row_value_4 != 0 ? row_value_4 : *(s16 *)g_00dd6bde) == 44) {
                s32 row_value_2_3 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value_2(key);
                ((T *)config)->set_option(row_value_2_3);
                return -11;
            }
            s16 row_value_5 = ((T *)*(s32 *)((u32)page_displays + screens.cur * 768))->get_row_value(key);
            if ((row_value_5 != 0 ? row_value_5 : *(s16 *)g_00dd6bde) == 45) {
                ((T *)config)->set_option(0x2000);
                ((T *)config)->set_days_setting(((T *)(u32)&screens)->get_row_data(key));
                return -11;
            }
            return 0;
        }
    }
    return -9;
}
