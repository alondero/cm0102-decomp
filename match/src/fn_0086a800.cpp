#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00adadfc[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00b6b7c8[];
extern "C" u8 competition_manager[];  // g_00b74318
extern "C" u8 g_00de1f54[];
s32 is_human_club(s32);  // fn_0053b900
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" double pow(double, double);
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
    s32 add_trophy_win_news(s32, s32, s8);  // fn_0075c390
    s32 fn_0076d940(s32);
    void expire_team_entries(s32);  // fn_00774f30
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_cup_win(s32, s32, s32);  // fn_0086a800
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

void T::record_cup_win(s32 club, s32 match, s32 stats)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    if (club == 0 || match == 0 || stats == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1310);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        s32 competition = *(s32 *)(match + 20);
        s32 value_7 = *(s16 *)(club + 128);
        s32 value_8 = *(s16 *)(competition + 105) * 500;
        if (value_7 < value_8) {
            s32 value_9 = value_8 - value_7;
            if (value_9 > 750) {
                value_9 = 750;
            }
            *(s16 *)(club + 128) += value_9;
            s16 value_10 = *(s16 *)(club + 128);
            if (value_10 < 1) {
                value_6 = 1;
            } else {
                if (value_10 > 0x2710) {
                    value_6 = 0x2710;
                } else {
                    value_6 = value_10;
                }
            }
            *(s16 *)(club + 128) = value_6;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&o_frame_c + 12) = 0;
        *(s32 *)((u8 *)&o_frame_c + 8) = *(s32 *)club;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)(match + 20);
        s32 manager = *(s32 *)(club + 207);
        if (manager != 0) {
            if (*(s32 *)(manager + 105) != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)match * 4) + 66)) {
                default:
                    value_4 = 400;
                    value_2 = 400;
                    break;
                case 1:
                    value_2 = 200;
                    value_4 = is_foreign_player(manager, *(s32 *)(club + 83), 1) != 0 ? 200 : 400;
                    break;
                }
                *(s16 *)((*(s32 *)(match + 32) == club) * 1573 + stats + 392) += (s32)((float)(*(s16 *)(competition + 105) * 400) / 6.1);
                s32 value_11 = stats + (*(s32 *)(match + 32) == club) * 1573 + 392;
                s16 value_12 = *(s16 *)value_11;
                s16 value_13 = *(s16 *)(competition + 105) * 400;
                if (value_13 > value_12) {
                    value_5 = value_13;
                } else if (value_12 > 0x2710) {
                    value_5 = 0x2710;
                } else {
                    value_5 = value_12;
                }
                *(s16 *)value_11 = value_5;
                *(s16 *)((*(s32 *)(match + 32) == club) * 1573 + stats + 394) += (s32)((float)(*(s16 *)(competition + 105) * (s16)value_4) / 6.1);
                s32 value_14 = (*(s32 *)(match + 32) == club) * 1573 + stats + 394;
                s16 value_15 = *(s16 *)(competition + 105) * value_4;
                s16 value_16 = *(s16 *)value_14;
                if (value_15 > value_16) {
                    value_3 = value_15;
                } else if (value_16 > 0x2710) {
                    value_3 = 0x2710;
                } else {
                    value_3 = value_16;
                }
                *(s16 *)value_14 = value_3;
                *(s16 *)((*(s32 *)(match + 32) == club) * 1573 + stats + 396) += (s32)((float)(*(s16 *)(competition + 105) * (s16)value_2) / 6.1);
                s32 value_17 = stats + (*(s32 *)(match + 32) == club) * 1573 + 396;
                s16 value_18 = *(s16 *)(competition + 105) * value_2;
                s16 value_19 = *(s16 *)value_17;
                if (value_18 > value_19) {
                    value = value_18;
                } else if (value_19 > 0x2710) {
                    value = 0x2710;
                } else {
                    value = value_19;
                }
                *(s16 *)value_17 = value;
            }
                add_(*(s32 *)(club + 207), (u32)(u8 *)&o_frame_c);
            s32 record = ((T *)self)->get_staff_record(*(s32 *)(club + 207), 1);
            if (record != 0) {
                *(s16 *)(record + 138) += 1;
                double number = *(s16 *)(*(s32 *)(match + 20) + 105);
                s32 points = (s32)(pow(number, 4.0) * 0.5);
                *(s32 *)(record + 182) += points;
                *(s32 *)(record + 202) += points;
                if (is_human_club(club) != 0) {
                    *(s32 *)(record + 190) += points;
                } else {
                    *(s32 *)(record + 186) += points;
                }
            }
        }
        if (*(s32 *)(club + 191) != 0) {
            add_(*(s32 *)(club + 191), (u32)(u8 *)&o_frame_c);
        }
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
        s32 i = 0;
        s32 player_slot = club + 215;
        while (i < 50) {
            if (*(s16 *)(competition + 105) * 400 < *(s16 *)(club + 128)) {
                break;
            }
            s32 person = *(s32 *)player_slot;
            if (person != 0 && *(s32 *)(person + 97) != 0 && *(s32 *)person < *(s32 *)person_count && person != *(s32 *)(club + 207)) {
                adjust_player_morale(person, 15, 1);
                s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
                if (contract != 0) {
                    s8 value_20 = *(s8 *)(contract + 68);
                    if ((value_20 + 100) > 100) {
                        *(s8 *)(contract + 68) = 100;
                    } else {
                        if ((value_20 + 100) < -100) {
                            *(s8 *)(contract + 68) = -100;
                        } else {
                            *(s8 *)(contract + 68) = value_20 + 100;
                        }
                    }
                    s8 value_21 = *(u8 *)(contract + 79) >> 4;
                    if (value_21 > 0 && (value_21 <= 3 || value_21 == 5) && *(s32 *)g_00de1f54 != 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract + 37), *(s32 *)(contract + 41)) > 300) {
                        s32 shortlist_slot = ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->find_shortlist_slot(club, person, 0, 0);
                        if (shortlist_slot != 0 && *(s32 *)(shortlist_slot + 15) == *(s32 *)person) {
                            ((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 1);
                        }
                    }
                }
            }
            i++;
            player_slot += 4;
        }
        if (((T *)*(s32 *)competition_manager)->fn_0076d940(*(s32 *)(match + 20)) != 0) {
            ((T *)*(s32 *)competition_manager)->expire_team_entries(*(s32 *)(match + 20));
        }
        Rec_1 rec_1;
        ((T *)(u32)(u8 *)&rec_1)->copy_date((u32)game_date);
        *(s8 *)((u8 *)&rec_1 + 8) = 0;
        *(s32 *)((u8 *)&rec_1 + 9) = *(s32 *)competition;
        add2_(club, (u32)(u8 *)&rec_1);
        s32 value_22 = *(s32 *)g_00b6b7c8;
        if (value_22 != 0 && *(s16 *)(competition + 105) > 10) {
            ((T *)value_22)->add_trophy_win_news(club, competition, 1);
            if (*(s16 *)(competition + 105) > 12 || *(s16 *)(club + 128) < 2500) {
                ((T *)*(s32 *)g_00b6b7c8)->add_trophy_win_news(club, competition, 3);
            }
        }
    }
}
