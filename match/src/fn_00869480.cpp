#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Held0td { Date date; u8 rest[0x29]; Held0td() {} ~Held0td() {} };

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00adadfc[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00de1f54[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 append_file_record(s32, s32, s32);  // fn_0058e340
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_promotion(s32, s32, s8);  // fn_00869480
    s32 get_staff_record(s32, s32);  // fn_0086f5b0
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

void T::record_promotion(s32 club, s32 competition, s8 share)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 competition_object;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 staff_slot = 0;
    s32 reference_competition = competition;
    if (club == 0 || competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 769);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = staff_slot;
        }
        return;
    }
    Rec_0 rec_0;
    ((T *)(u32)(u8 *)&rec_0)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&rec_0 + 12) = 8;
    *(s32 *)((u8 *)&rec_0 + 8) = *(s32 *)club;
    *(s32 *)((u8 *)&rec_0 + 13) = *(s32 *)competition;
    *(s16 *)(club + 128) += 500;
    if (*(s16 *)(club + 128) > 0x2710) {
        *(s16 *)(club + 128) = 0x2710;
    }
    s32 value_6 = *(s32 *)(club + 123);
    if (value_6 < 0x249f0 && value_6 < *(s32 *)(club + 115) + 500) {
        *(s32 *)(club + 123) = value_6 + *(s16 *)(competition + 105) * 10;
    }
    s32 manager = *(s32 *)(club + 207);
    if (manager != 0) {
        if (*(s32 *)(manager + 105) != 0) {
            competition_object = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)competition * 4);
            if (competition_object != 0) {
                s32 value_7 = *(s32 *)(competition_object + 28);
                if (value_7 > -1) {
                    reference_competition = value_7 * 107 + *(s32 *)competitions;
                    if (reference_competition == 0) {
                        reference_competition = competition;
                    }
                }
            }
            switch (*(s8 *)(competition_object + 66)) {
            default:
                value_4 = 400;
                value_2 = 400;
                break;
            case 1:
                value_2 = 200;
                value_4 = is_foreign_player(manager, *(s32 *)(club + 83), 1) != 0 ? 200 : 400;
                break;
            }
            *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10) += (s32)((float)(*(s16 *)(reference_competition + 105) * 400) / 6.1);
            s16 value_8 = *(s16 *)(reference_competition + 105) * 400;
            s32 value_9 = *(s32 *)(*(s32 *)(club + 207) + 105);
            s16 value_10 = *(s16 *)(value_9 + 10);
            if (value_8 > value_10) {
                value_5 = value_8;
            } else if (value_10 > 0x2710) {
                value_5 = 0x2710;
            } else {
                value_5 = value_10;
            }
            *(s16 *)(value_9 + 10) = value_5;
            *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 8) += (s32)((float)(*(s16 *)(reference_competition + 105) * (s16)value_4) / 6.1);
            s16 value_11 = *(s16 *)(reference_competition + 105) * value_4;
            s32 value_12 = *(s32 *)(*(s32 *)(club + 207) + 105);
            s16 value_13 = *(s16 *)(value_12 + 8);
            if (value_11 > value_13) {
                value_3 = value_11;
            } else if (value_13 > 0x2710) {
                value_3 = 0x2710;
            } else {
                value_3 = value_13;
            }
            *(s16 *)(value_12 + 8) = value_3;
            *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 12) += (s32)((float)(*(s16 *)(reference_competition + 105) * (s16)value_2) / 6.1);
            s16 value_14 = *(s16 *)(reference_competition + 105) * value_2;
            s32 value_15 = *(s32 *)(*(s32 *)(club + 207) + 105);
            s16 value_16 = *(s16 *)(value_15 + 12);
            if (value_14 > value_16) {
                value = value_14;
            } else if (value_16 > 0x2710) {
                value = 0x2710;
            } else {
                value = value_16;
            }
            *(s16 *)(value_15 + 12) = value;
            staff_slot = 0;
        }
        add_(*(s32 *)(club + 207), (u32)(u8 *)&rec_0);
        s32 record = ((T *)self)->get_staff_record(*(s32 *)(club + 207), 1);
        if (record != staff_slot) {
            s32 points = *(s16 *)(competition + 105) * share * 2500 / 100;
            *(s32 *)(record + 182) += points;
            *(s32 *)(record + 186) += points;
            *(s32 *)(record + 202) += points;
        }
    }
    s32 value_17 = *(s32 *)(club + 191);
    if (value_17 != staff_slot) {
        add_(value_17, (u32)(u8 *)&rec_0);
    }
    s32 player_slot = club + 215;
    for (s32 left = 50; left != 0; left--) {
        s32 person = *(s32 *)player_slot;
        if (person != staff_slot && *(s32 *)(person + 97) != staff_slot && *(s32 *)person < *(s32 *)person_count && person != *(s32 *)(club + 207)) {
            adjust_player_morale(person, 15, 1);
            s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
            if (contract != staff_slot) {
                s8 value_18 = *(s8 *)(contract + 68);
                if ((value_18 + 75) > 100) {
                    *(s8 *)(contract + 68) = 100;
                } else if ((value_18 + 75) < -100) {
                    *(s8 *)(contract + 68) = -100;
                } else {
                    *(s8 *)(contract + 68) = value_18 + 75;
                }
                s8 value_19 = *(u8 *)(contract + 79) >> 4;
                if (value_19 > 0 && (value_19 <= 3 || value_19 == 5) && *(s32 *)g_00de1f54 != staff_slot && ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract + 37), *(s32 *)(contract + 41)) > 300) {
                    competition_object = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                    s32 shortlist_slot = ((T *)competition_object)->find_shortlist_slot(club, person, staff_slot, staff_slot);
                    if (shortlist_slot != staff_slot && *(s32 *)(shortlist_slot + 15) == *(s32 *)person) {
                        ((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, staff_slot, staff_slot, -1, 1.0, 1);
                    }
                }
            }
        }
        player_slot += 4;
    }
    Rec_1 rec_1;
    ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&rec_1 + 8) = 8;
    *(s32 *)((u8 *)&rec_1 + 9) = *(s32 *)competition;
    add2_(club, (u32)(u8 *)&rec_1);
}
