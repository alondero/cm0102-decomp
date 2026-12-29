#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 game_date;  // g_00ae2c90
extern "C" s32 g_00ae2c94;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 g_00b7433c;
s8 get_player_status(s32, s32, s32);  // fn_004849f0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_by_marked_score();  // fn_008189f0
void compare_by_second_score_setup();  // fn_00819870
struct T {
    s32 fn_004a7f20(s32, s32);
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 find_staff_note(s32, s32);  // fn_00795750
    s32 build_result_list(s32, s32, s32);  // fn_007af160
    void copy_result(s32);  // fn_007af580
    void add_person_result(s32);  // fn_007af720
    void rebuild_shortlist_results();  // fn_007afa70
    void add_club_squad_results();  // fn_007b0e40
    void remove_squad_results();  // fn_007b11b0
    void prune_results(s32);  // fn_007b1520
    s32 does_person_pass_filters(s32);  // fn_00807450
};

s32 T::build_result_list(s32 list, s32 out_has_new, s32 compare)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 result;
    s32 copies;
    s32 kept;
    s32 value;
    s32 value_2;
    s32 count;
    s32 value_3;
    s32 staff_note;
    s32 count_2;
    s32 value_4;
    s32 i;
    s32 entry;
    s32 unused;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 count_3;
    s32 j;
    s32 value_8;
    s32 value_9;
    s32 left;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 type;
    value_2 = 0;
    if (list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 666);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    ((T *)list)->clear_list();
    type = *(s8 *)(self + 10);
    if ((type == 2 || type == 3) && (*(s32 *)(self + 502) == 0 || ((T *)(*(s32 *)(self + 494) + 24))->fn_004a7f20(game_date, g_00ae2c94) == 0)) {
        ((T *)self)->rebuild_shortlist_results();
    }
    if (*(s32 *)(self + 400) > -1) {
        value_11 = *(s32 *)(self + 368);
        if (value_11 != 0) {
            value_10 = value_11 + 4;
            for (left = 50; left != 0; left--) {
                value_14 = *(s32 *)value_10;
                if (value_14 != -1) {
                    value_13 = *(s32 *)g_00ae23bc + value_14 * 110;
                    if (value_13 == 0 || *(s32 *)value_13 < *(s32 *)person_count) {
                        value_12 = *(s32 *)(value_13 + 57);
                        if (value_12 == 0 || *(s32 *)value_12 != *(s32 *)value_11) {
                            *(s32 *)value_10 = -1;
                            *(s16 *)(value_10 + 4) = 0;
                            *(s8 *)(value_10 + 416) = 0;
                            *(s8 *)(value_10 + 417) = 0;
                        }
                    }
                }
                value_10 += 418;
            }
            value_9 = *(s32 *)(self + 494);
            if (value_9 != 0) {
                free_memory(value_9);
                *(s32 *)(self + 494) = 0;
            }
            *(s32 *)(self + 498) = 0;
            *(s32 *)(self + 502) = 0;
            *(s32 *)(self + 676) = 0;
        }
    }
    ((T *)self)->add_club_squad_results();
    kept = 0;
    *(s32 *)out_has_new = 0;
    if (*(s32 *)(self + 400) > -1 && *(s32 *)(self + 368) != 0) {
        for (j = 0; j < 0x51a4; j += 418) {
            value_8 = *(s32 *)(*(s32 *)(self + 368) + j + 4);
            if (value_8 != -1) {
                ((T *)self)->add_person_result(*(s32 *)g_00ae23bc + value_8 * 110);
            }
        }
    }
    count_3 = *(s32 *)(self + 502);
    result = 0;
    if (count_3 != 0) {
        copies = allocate(count_3 * 45);
        if (copies == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 732);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        ((T *)self)->prune_results(0);
        result = 0;
        if (*(s32 *)(self + 502) > 0) {
            result = 0;
            kept = 0;
            i = 0;
            value_5 = copies;
            do {
                entry = i * 45 + *(s32 *)(self + 494);
                if (((Bits0_1 *)(entry + 32))->field == 0) {
                    value_7 = self + 506;
                    if (*(s32 *)(self + 506) == 0x14140081 && *(s32 *)(value_7 + 4) == 0x44aaa884 || ((T *)value_7)->does_person_pass_filters(entry) != 0) {
                        kept++;
                        value_6 = value_5 + 45;
                        ((T *)value_5)->copy_result(entry);
                        value_5 = value_6;
                    }
                    result++;
                    if ((s8)(*(s8 *)(entry + 32) & 2) == 0) {
                        *(s32 *)out_has_new = 1;
                    }
                }
                i++;
            } while (i < *(s32 *)(self + 502));
            value_2 = 0;
        }
        if (compare != value_2) {
            if (kept != value_2) {
                if (compare == (u32)compare_by_second_score_setup) {
                    if (kept > value_2) {
                        value_4 = copies + 43;
                        count_2 = kept;
                        do {
                            *(s8 *)value_4 = get_player_status(*(s32 *)g_00ae23bc + *(s32 *)(value_4 - 31) * 110, 0, 0);
                            value_4 += 45;
                            count_2--;
                        } while (count_2 != 0);
                    } else {
                        goto L56_l;
                    }
                } else if (compare == (u32)compare_by_marked_score && kept > value_2) {
                    value_3 = copies + 44;
                    count = kept;
                    do {
                        staff_note = ((T *)g_00b7433c)->find_staff_note(*(s32 *)g_00ae23bc + *(s32 *)self * 110, *(s32 *)g_00ae23bc + *(s32 *)(value_3 - 32) * 110);
                        if (staff_note != 0) {
                            *(s8 *)value_3 = *(s8 *)(staff_note + 275);
                        } else {
                            *(s8 *)value_3 = -1;
                        }
                        value_3 += 45;
                        count--;
                    } while (count != 0);
                } else {
                    goto L56_l;
                }
                value_2 = 0;
            L56_l:;
                ;
                fn_00945333(copies, kept, 45, compare);
            } else {
                goto L61_l;
            }
        }
        if (kept > value_2) {
            value = copies;
            do {
                ((T *)list)->append_item(value, 45);
                value += 45;
                kept--;
            } while (kept != 0);
        }
    L61_l:;
        ;
        free_memory(copies);
    }
    ((T *)self)->remove_squad_results();
    return result;
}
