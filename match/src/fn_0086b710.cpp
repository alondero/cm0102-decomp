#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00adadfc[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 competition_manager[];  // g_00b74318
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Held29 { Date date; u8 rest[0x29]; Held29() {} ~Held29() {} };
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 fn_0076d940(s32);
    void expire_competition_entry(s32, s32);  // fn_00774f90
    void record_cup_third_place(s32, s32, s32);  // fn_0086b710
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1010);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->append_file_record(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x102c);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->append_file_record(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::record_cup_third_place(s32 club, s32 match, s32 stats)
{
    s32 self = (s32)this;
    s32 value;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8 = 0;
    if (club == 0 || match == 0 || stats == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1659);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 competition = *(s32 *)(match + 20);
        s32 value_9 = *(s16 *)(club + 128);
        s32 value_10 = *(s16 *)(competition + 105) * 500;
        if (value_9 < value_10) {
            s32 value_11 = value_10 - value_9;
            if (value_11 > 200) {
                value_11 = 200;
            }
            *(s16 *)(club + 128) += value_11;
            s16 value_12 = *(s16 *)(club + 128);
            if (value_12 < 1) {
                value_7 = 1;
            } else {
                if (value_12 > 0x2710) {
                    value_7 = 0x2710;
                } else {
                    value_7 = value_12;
                }
            }
            *(s16 *)(club + 128) = value_7;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_c + 12) = 2;
        *(s32 *)((u8 *)&o_frame_c + 8) = *(s32 *)club;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)(match + 20);
        s32 manager = *(s32 *)(club + 207);
        if (manager != 0) {
            if (*(s32 *)(manager + 105) != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)match * 4) + 66)) {
                default:
                    value_5 = 200;
                    value_3 = 200;
                    break;
                case 1:
                    value_3 = 100;
                    value_5 = is_foreign_player(manager, *(s32 *)(club + 83), 1) != 0 ? 100 : 200;
                    break;
                }
                *(s16 *)(stats + (*(s32 *)(match + 32) == club) * 1573 + 392) += (s32)((float)(*(s16 *)(competition + 105) * 200) / 6.1);
                s32 value_13 = (*(s32 *)(match + 32) == club) * 1573 + stats + 392;
                s16 value_14 = *(s16 *)(competition + 105) * 200;
                s16 value_15 = *(s16 *)value_13;
                if (value_14 > value_15) {
                    value_6 = value_14;
                } else {
                    if (value_15 > 0x2710) {
                        value_6 = 0x2710;
                    } else {
                        value_6 = value_15;
                    }
                }
                *(s16 *)value_13 = value_6;
                *(s16 *)(stats + (*(s32 *)(match + 32) == club) * 1573 + 394) += (s32)((float)(*(s16 *)(competition + 105) * (s16)value_5) / 6.1);
                s32 value_16 = (*(s32 *)(match + 32) == club) * 1573 + stats + 394;
                s16 value_17 = *(s16 *)(competition + 105) * value_5;
                s16 value_18 = *(s16 *)value_16;
                if (value_17 > value_18) {
                    value_4 = value_17;
                } else {
                    if (value_18 > 0x2710) {
                        value_4 = 0x2710;
                    } else {
                        value_4 = value_18;
                    }
                }
                *(s16 *)value_16 = value_4;
                *(s16 *)(stats + (*(s32 *)(match + 32) == club) * 1573 + 396) += (s32)((float)(*(s16 *)(competition + 105) * (s16)value_3) / 6.1);
                s32 value_19 = stats + (*(s32 *)(match + 32) == club) * 1573 + 396;
                value_2 = *(s16 *)(competition + 105) * value_3;
                s16 value_20 = *(s16 *)value_19;
                if (value_2 > value_20) {
                    value = value_2;
                } else {
                    if (value_20 > 0x2710) {
                        value = 0x2710;
                    } else {
                        value = value_20;
                    }
                }
                *(s16 *)value_19 = value;
                value_8 = 0;
            }
            add_(*(s32 *)(club + 207), (u32)(u8 *)&o_frame_c);
        }
        if (*(s32 *)(club + 191) != 0) {
            add_(*(s32 *)(club + 191), (u32)(u8 *)&o_frame_c);
        }
        value_2 = 0;
        s8 side = club != *(s32 *)(match + 28);
        s32 player_entry = stats + side * 1573 + 400;
        for (s32 left = 20; left != 0; left--) {
            s32 person_id = *(s32 *)player_entry;
            if (person_id != -1) {
                s32 player = *(s32 *)g_00ae23bc + person_id * 110;
                if ((player == 0 || *(s32 *)player < *(s32 *)person_count) && player != *(s32 *)(club + 207)) {
                    add_(player, (u32)(u8 *)&o_frame_c);
                }
            }
            player_entry += 73;
        }
        if (((T *)*(s32 *)competition_manager)->fn_0076d940(*(s32 *)(match + 20)) != 0) {
            ((T *)*(s32 *)competition_manager)->expire_competition_entry(*(s32 *)(match + 28), *(s32 *)(match + 20));
            ((T *)*(s32 *)competition_manager)->expire_competition_entry(*(s32 *)(match + 32), *(s32 *)(match + 20));
        }
        Rec_1 rec_1;
        ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&rec_1 + 8) = 2;
        *(s32 *)((u8 *)&rec_1 + 9) = *(s32 *)competition;
        add2_(club, (u32)(u8 *)&rec_1);
    }
}
