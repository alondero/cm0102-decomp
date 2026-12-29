#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 simulated_stats_source[];  // g_00a8278c
extern "C" s32 g_00adadfc;
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 g_00dd7118;
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 fn_00775790(s32);
    s32 fn_0084b940(s32);  // init
    void fn_0084c510(s32);  // load
};

s32 T::fn_0084b940(s32 file_name_2)
{
    u8 whole_frame[1248];
    s32 self = (s32)this;





    s32 club_list;
    s32 group;
    s32 slot;
    s32 leftover;
    s32 club_total;
    s32 unused;
    s32 source;
    s32 value;
    s32 next;
    s32 unused_2;
    s32 swaps;
    s32 count;
    s32 value_2;
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 limit;
    s32 value_5;
    s32 value_6;
    s32 count_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 groups;
    s32 i;
    s32 unused_3;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 club_field;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s32 drive;
    club_total = 0;
    if (g_00dd7118 == 0) {
        while (1) {
            if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 512))) != 0) {
                value_17 = 0;
                if (*(s8 *)(*(u8 (*)[200])(whole_frame + 512)) != 0) {
                    drive = (u32)(*(u8 (*)[200])(whole_frame + 512));
                    do {
                        if (GetDriveTypeA(drive) == 5) {
                            print_to_text((u32)(*(u8 (*)[260])(whole_frame + 712)), (u32)g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                            if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 712)), (u32)(*(u8 (*)[276])(whole_frame + 972)), 0) != 0) {
                                close_file_search((u32)(*(u8 (*)[276])(whole_frame + 972)));
                            } else {
                                goto L9_l;
                            }
                        }
                        value_17 += 4;
                        value_16 = value_17;
                        drive = (u32)(*(u8 (*)[200])(whole_frame + 512)) + value_16;
                    } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 512)) + value_16) != 0);
                }
            }
            format_text((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00987df4);
            format_text((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00987dc4);
            show_message((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)(*(u8 (*)[256])(whole_frame + 0)), 1);
        }
    }
L9_l:;
    ;
    if (file_name_2 != 0) {
        ((T *)self)->fn_0084c510(file_name_2);
        return self;
    }
    club_list = allocate(*(s32 *)club_count * 4);
    if (club_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)simulated_stats_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 73);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s32 *)club_count > 0) {
        club_field = *(s32 *)clubs + 96;
        i = 0;
        value_12 = club_list;
        do {
            value_15 = *(s32 *)(club_field - 9);
            if (value_15 == 0 || *(s32 *)(g_00adadfc + *(s32 *)value_15 * 4) == 0) {
                value_14 = *(s32 *)club_field;
                if ((value_14 == 0 || *(s32 *)(g_00adadfc + *(s32 *)value_14 * 4) == 0) && ((T *)competition_manager)->fn_00775790(i * 581 + *(s32 *)clubs) == 0) {
                    club_total++;
                    value_13 = value_12 + 4;
                    *(s32 *)value_12 = *(s32 *)(i * 581 + *(s32 *)clubs);
                    value_12 = value_13;
                }
            }
            i++;
            club_field += 581;
        } while (i < *(s32 *)club_count);
    }
    groups = club_total / 16;
    leftover = club_total % 16;
    *(s32 *)self = groups;
    if (leftover != 0) {
        *(s32 *)self = groups + 1;
    }
    count = club_total;
    if (club_total - 1 > 0) {
        value_6 = 1;
        value_9 = club_list;
        count = club_total;
        do {
            value_5 = value_6;
            if (value_6 < count) {
                value_10 = value_9 + 4;
                count_2 = count - value_6;
                value_8 = value_9;
                do {
                    value_7 = *(s32 *)value_8;
                    value_11 = *(s32 *)value_10;
                    if (*(s16 *)(*(s32 *)clubs + value_7 * 581 + 128) < *(s16 *)(*(s32 *)clubs + value_11 * 581 + 128)) {
                        *(s32 *)value_9 = value_11;
                        *(s32 *)value_10 = value_7;
                    }
                    value_10 += 4;
                    count_2--;
                    value_8 = value_9;
                } while (count_2 != 0);
                value_5 = value_6;
                count = club_total;
            }
            value_6 = value_5 + 1;
            value_9 += 4;
        } while (value_5 < count - 1);
    }
    swaps = count / 2;
    if (swaps > 0) {
        result = random_below(count);
        while (1) {
            limit = count / 150;
            value_4 = result - random_below(limit);
            value_3 = value_4 + random_below(limit);
            if (value_3 >= 0 && value_3 < club_total) {
                swaps--;
                value_2 = *(s32 *)(club_list + result * 4);
                *(s32 *)(club_list + result * 4) = *(s32 *)(club_list + value_3 * 4);
                *(s32 *)(club_list + value_3 * 4) = value_2;
                if (swaps == 0) {
                    break;
                }
                result = random_below(club_total);
                count = club_total;
            } else {
                count = club_total;
            }
        }
    }
    *(s32 *)(self + 4) = allocate(*(s32 *)self * 68);
    next = 0;
    for (group = 0; group < *(s32 *)self; group++) {
        slot = 0;
        source = club_list + next * 4;
        *(s32 *)(group * 68 + *(s32 *)(self + 4)) = 0;
        while (slot < 16) {
            if (next == club_total) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)simulated_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 149);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            }
            value = source + 4;
            *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(group * 68 + *(s32 *)(self + 4)) * 4 + group * 17 * 4 + 4) = *(s32 *)source;
            next++;
            *(s32 *)(*(s32 *)(self + 4) + group * 68) += 1;
            if (leftover != 0 && group < -leftover + 16 && slot == 14) {
                break;
            }
            slot++;
            source = value;
        }
    }
    free_memory(club_list);
    return self;
}
