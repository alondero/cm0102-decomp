#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Held0td { Date date; u8 rest[0x29]; Held0td() {} ~Held0td() {} };

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00de1f54[];
s32 fn_0053d980(s32, s32, s32);  // is_foreign_player
void adjust_player_morale(s32, s32, s32);  // fn_00544710
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    void add_(s32, s32);
    void add2_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void append_file_record(s32, s32, s32);  // fn_0058e340
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_relegation(s32, s32);  // fn_0086a1c0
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

void T::record_relegation(s32 club, s32 competition)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19 = 0;
    if (club == 0 || competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1142);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        Held0t38 held0t38;
        ((T *)(u32)(u8 *)&held0t38)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&held0t38 + 12) = 9;
        *(s32 *)((u8 *)&held0t38 + 8) = *(s32 *)club;
        *(s32 *)((u8 *)&held0t38 + 13) = *(s32 *)competition;
        *(s16 *)(club + 128) -= 500;
        if (*(s16 *)(club + 128) < 750) {
            *(s16 *)(club + 128) = 750;
        }
        s32 manager = *(s32 *)(club + 207);
        if (manager != 0) {
            if (*(s32 *)(manager + 105) != 0) {
                s32 is_foreign_player = fn_0053d980(manager, *(s32 *)(club + 83), 1);
                s32 choice_1 = is_foreign_player != 0 ? -8 : -16;
                *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10) += *(s16 *)(competition + 105) * 0xfff0;
                s32 value_20 = *(s32 *)(*(s32 *)(club + 207) + 105);
                s16 value_21 = *(s16 *)(value_20 + 10);
                if (value_21 < 1) {
                    value_18 = 1;
                } else if (value_21 > 0x2710) {
                    value_18 = 0x2710;
                } else {
                    value_18 = value_21;
                }
                *(s16 *)(value_20 + 10) = value_18;
                *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 8) += *(s16 *)(competition + 105) * choice_1;
                s32 value_22 = *(s32 *)(*(s32 *)(club + 207) + 105);
                s16 value_23 = *(s16 *)(value_22 + 8);
                if (value_23 < 1) {
                    value_17 = 1;
                } else if (value_23 > 0x2710) {
                    value_17 = 0x2710;
                } else {
                    value_17 = value_23;
                }
                *(s16 *)(value_22 + 8) = value_17;
                *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 12) += *(s16 *)(competition + 105) * 0xfff8;
                s32 value_24 = *(s32 *)(*(s32 *)(club + 207) + 105);
                s16 value_25 = *(s16 *)(value_24 + 12);
                if (value_25 < 1) {
                    value_16 = 1;
                } else if (value_25 > 0x2710) {
                    value_16 = 0x2710;
                } else {
                    value_16 = value_25;
                }
                *(s16 *)(value_24 + 12) = value_16;
            }
            add_(*(s32 *)(club + 207), (u32)(u8 *)&held0t38);
        }
        s32 director = *(s32 *)(club + 191);
        if (director != 0) {
            add_(director, (u32)(u8 *)&held0t38);
        }
        s32 player_slot = club + 215;
        s32 left = 50;
        while (1) {
            s32 person = *(s32 *)player_slot;
            if (person != value_19 && *(s32 *)(person + 97) != value_19 && *(s32 *)person < *(s32 *)person_count && person != *(s32 *)(club + 207)) {
                adjust_player_morale(person, -15, 1);
                s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
                if (contract != 0) {
                    u32 value_26 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                    switch ((s32)value_26) {
                    case 2:
                    case 3:
                        value_15 = *(s32 *)(person + 97);
                        if (value_15 == 0) {
                            break;
                        }
                        *&value = *(s16 *)(value_15 + 11);
                        *(s16 *)(value_15 + 11) = (s32)((float)*&value * 0.95);
                        value_14 = *(s32 *)(person + 97);
                        *&value_2 = *(s16 *)(value_14 + 9);
                        *(s16 *)(value_14 + 9) = (s32)((float)*&value_2 * 0.95);
                        value_10 = *(s32 *)(person + 97);
                        *&value_8 = *(s16 *)(value_10 + 13);
                        *(s16 *)(value_10 + 13) = (s32)((float)*&value_8 * 0.95);
                        break;
                    case 0:
                    case 1:
                        value_13 = *(s32 *)(person + 97);
                        if (value_13 != 0) {
                            *&value_3 = *(s16 *)(value_13 + 11);
                            *(s16 *)(value_13 + 11) = (s32)((float)*&value_3 * 0.9);
                            s32 value_27 = *(s32 *)(person + 97);
                            *&value_4 = *(s16 *)(value_27 + 9);
                            *(s16 *)(value_27 + 9) = (s32)((float)*&value_4 * 0.9);
                            s32 value_28 = *(s32 *)(person + 97);
                            *&value_5 = *(s16 *)(value_28 + 13);
                            *(s16 *)(value_28 + 13) = (s32)((float)*&value_5 * 0.9);
                        }
                        if (*(s32 *)g_00de1f54 != 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract + 37), *(s32 *)(contract + 41)) > 300) {
                            s32 entry = ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->find_shortlist_slot(club, person, 0, 0);
                            if (entry != 0 && *(s32 *)(entry + 15) == *(s32 *)person) {
                                ((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                            }
                        }
                        break;
                    case 4:
                        value_12 = *(s32 *)(person + 97);
                        if (value_12 == 0) {
                            break;
                        }
                        *&value_6 = *(s16 *)(value_12 + 11);
                        *(s16 *)(value_12 + 11) = (s32)((float)*&value_6 * 0.95);
                        value_11 = *(s32 *)(person + 97);
                        *&value_7 = *(s16 *)(value_11 + 9);
                        *(s16 *)(value_11 + 9) = (s32)((float)*&value_7 * 0.95);
                        value_10 = *(s32 *)(person + 97);
                        *&value_9 = *(s16 *)(value_10 + 13);
                        *(s16 *)(value_10 + 13) = (s32)((float)*&value_9 * 0.95);
                        break;
                    default:
                        break;
                    }
                }
            }
            player_slot += 4;
            left--;
            if (left == 0) {
                break;
            }
            value_19 = 0;
        }
        Held0td o_frame_4c;
        ((T *)(u32)(u8 *)&o_frame_4c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_4c + 8) = 9;
        *(s32 *)((u8 *)&o_frame_4c + 9) = *(s32 *)competition;
        add2_(club, (u32)(u8 *)&o_frame_4c);
    }
}
