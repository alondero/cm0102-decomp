#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

FixMan *FixMan::init_fix_man(s32 mode, char *path, s8 search_drives)
{
    u8 whole_frame[1776];
    u8 frame[4];
    s16 count;
    s16 i;
    s32 value;
    s32 *pointer;
    LinkedList *value_2;
    s32 unused;
    LinkedList *value_3;
    s32 unused_2;
    LinkedList *value_4;
    s32 unused_3;
    s32 table;
    s8 count_2;
    s8 active_nation_count_2;
    s32 value_5;
    s8 value_6;
    s32 arguments;
    if (path == 0) {
        if (search_drives != 0) {
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4)) != 0) {
                    value_6 = 0;
                    if (*(s8 *)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) != 0) {
                        arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4);
                        do {
                            if (GetDriveTypeA(arguments) == 5) {
                                print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], g_00987e00, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[972], (u32)*(u8 (*)[276])(s32)&whole_frame[1488], 0) != 0) {
                                    close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[1488]);
                                } else {
                                    goto L11_l;
                                }
                            }
                            value_6 += 4;
                            value_5 = value_6;
                            arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + value_5;
                        } while (*(s8 *)((u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + value_5) != 0);
                    }
                }
                format_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[460], g_00987df4);
                format_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[204], g_00987dc4);
                show_message((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[460], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[204], 1);
            }
        }
    L11_l:;
        ;
        this->other_year_fixtures = 0;
    } else {
        this->other_year_fixtures = (FixMan *)path;
    }
    this->news_list = 0;
    this->field_1183 = search_drives;
    if (search_drives != 0) {
        load_club_dates();
        if (abs(save_version) >= 0x3e030) {
            load_fixture_legs();
        }
    }
    this->year = mode;
    if (is_leap_year(mode) != 0) {
        count = 0;
        this->field_1132 = 1;
        count_2 = active_nation_count;
    } else {
        count = 0;
        this->field_1132 = 0;
        count_2 = active_nation_count;
    }
    while (1) {
        pointer = (s32 *)((s32)this + count * 12);
        *pointer = allocate(count_2 * 4);
        pointer[1] = allocate(active_nation_count * 4);
        table = allocate(active_nation_count * 4);
        pointer[2] = table;
        if (*pointer == 0 || pointer[1] == 0 || table == 0) {
            REPORT_ERROR(fix_man_source, 175);
            return this;
        }
        for (i = 0; i < active_nation_count; i++) {
            value_4 = (LinkedList *)new fn_0068d020();
            value = i * 4;
            *(s32 *)(*pointer + value) = (s32)value_4;
            value_3 = (LinkedList *)new fn_0068d020();
            *(s32 *)(value + pointer[1]) = (s32)value_3;
            value_2 = (LinkedList *)new fn_0068d020();
            *(s32 *)(pointer[2] + value) = (s32)value_2;
            if (*(s32 *)(*pointer + value) == 0 || *(s32 *)(value + pointer[1]) == 0 || *(s32 *)(pointer[2] + value) == 0) {
                REPORT_ERROR(fix_man_source, 186);
                return this;
            }
        }
        count++;
        if (count >= 366) {
            break;
        }
        active_nation_count_2 = active_nation_count;
        count_2 = active_nation_count_2;
    }
    load_fixture_file();
    ;
    return this;
}
