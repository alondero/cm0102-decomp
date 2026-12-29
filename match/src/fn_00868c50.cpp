#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 staff_records_source[];  // g_00a83b78
extern "C" u8 g_00adadfc[];
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00b6b7c8[];
extern "C" u8 player_stats[];  // g_00b74350
extern "C" u8 g_00de1f54[];
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void adjust_player_morale(s32, s32, s32);  // fn_00544710
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Held29 { Date date; u8 rest[0x2d]; Held29() {} ~Held29() {} };
struct Held2 { Date date; u8 rest[0x29]; Held2() {} ~Held2() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date copy_date(s32);  // fn_00417c10
    void offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void append_file_record(s32, s32, s32);  // fn_0058e340
    void add_trophy_win_news(s32, s32, s8);  // fn_0075c390
    double get_weighted_stat(s32, u8, u8, float);  // fn_007c1e30
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void record_league_title(s32, s32);  // fn_00868c50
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

void T::record_league_title(s32 club, s32 competition)
{
    s32 self = (s32)this;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 staff_slot = 0;
    if (club == 0 || competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 540);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 competition_object = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)competition * 4);
    if (competition_object == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)staff_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 548);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 reputation = *(s16 *)(club + 128);
    s32 target = *(s16 *)(competition + 105) * 500;
    if (reputation < target) {
        s32 boost = target - reputation;
        if (boost > 750) {
            boost = 750;
        }
        *(s16 *)(club + 128) += boost;
        s16 value_7 = *(s16 *)(club + 128);
        if (value_7 < 1) {
            value_6 = 1;
        } else {
            if (value_7 > 0x2710) {
                value_6 = 0x2710;
            } else {
                value_6 = value_7;
            }
        }
        *(s16 *)(club + 128) = value_6;
    }
    if (*(s32 *)(club + 87) != 0) {
        s32 value_8 = *(s32 *)(club + 105);
        if (value_8 != 0) {
            s32 value_9 = *(s32 *)(club + 123);
            if (value_9 < 0x249f0 && value_9 < *(s32 *)(club + 115) + 500) {
                *(s32 *)(club + 123) = value_9 + *(s16 *)(competition + 105) * 20;
            }
            s32 value_10 = *(s32 *)(value_8 + 68);
            if (value_10 < 0x1d4c0) {
                *(s32 *)(value_8 + 68) = *(s16 *)(competition + 105) * 25 + value_10 + 500;
            }
        }
    }
                s16 lim = (s16)((float)((*(s16 *)(competition_object + 62) - 1) * *(s16 *)(competition_object + 60)) * 0.33);
    Held29 held29;
    ((T *)(u32)(u8 *)&held29)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&held29 + 12) = 5;
    *(s32 *)((u8 *)&held29 + 8) = *(s32 *)club;
    *(s32 *)((u8 *)&held29 + 13) = *(s32 *)competition;
    s32 manager = *(s32 *)(club + 207);
    s32 value_11 = *(s32 *)competition;
    if (manager != 0) {
        if (*(s32 *)(manager + 105) != 0) {
            switch (*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + value_11 * 4) + 66)) {
            default:
                value_4 = 400;
                value_2 = 400;
                break;
            case 1:
                value_2 = 200;
                value_4 = is_foreign_player(manager, *(s32 *)(club + 83), 1) != 0 ? 200 : 400;
                break;
            }
            *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 10) += (s32)((float)(*(s16 *)(competition + 105) * 400) / 6.1);
            s16 value_12 = *(s16 *)(competition + 105) * 400;
            s32 value_13 = *(s32 *)(*(s32 *)(club + 207) + 105);
            s16 value_14 = *(s16 *)(value_13 + 10);
            if (value_12 > value_14) {
                value_5 = value_12;
            } else if (value_14 > 0x2710) {
                value_5 = 0x2710;
            } else {
                value_5 = value_14;
            }
            *(s16 *)(value_13 + 10) = value_5;
            *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 8) += (s32)((float)(*(s16 *)(competition + 105) * (s16)value_4) / 6.1);
            s16 value_15 = *(s16 *)(competition + 105) * value_4;
            s32 value_16 = *(s32 *)(*(s32 *)(club + 207) + 105);
            s16 value_17 = *(s16 *)(value_16 + 8);
            if (value_15 > value_17) {
                value_3 = value_15;
            } else if (value_17 > 0x2710) {
                value_3 = 0x2710;
            } else {
                value_3 = value_17;
            }
            *(s16 *)(value_16 + 8) = value_3;
            *(s16 *)(*(s32 *)(*(s32 *)(club + 207) + 105) + 12) += (s32)((float)(*(s16 *)(competition + 105) * (s16)value_2) / 6.1);
            s16 value_18 = *(s16 *)(competition + 105) * value_2;
            s32 value_19 = *(s32 *)(*(s32 *)(club + 207) + 105);
            s16 value_20 = *(s16 *)(value_19 + 12);
            if (value_18 > value_20) {
                value = value_18;
            } else if (value_20 > 0x2710) {
                value = 0x2710;
            } else {
                value = value_20;
            }
            *(s16 *)(value_19 + 12) = value;
            staff_slot = 0;
        }
        add_(*(s32 *)(club + 207), (u32)(u8 *)&held29);
        s32 record = ((T *)self)->get_staff_record(*(s32 *)(club + 207), 1);
        if (record != staff_slot) {
            *(s16 *)(record + 140) += 1;
            s32 value_21 = *(s16 *)(competition + 105) * 0x1388;
            *(s32 *)(record + 182) += value_21;
            *(s32 *)(record + 202) += value_21;
            *(s32 *)(record + 186) += value_21;
        }
    }
    if (*(s32 *)(club + 191) != 0) {
        add_(*(s32 *)(club + 191), (u32)(u8 *)&held29);
    }
    s32 player_slot = club + 215;
    for (s32 left = 50; left != 0; left--) {
        s32 value_22 = *(s32 *)player_slot;
        if (value_22 != staff_slot) {
            s32 player = *(s32 *)(value_22 + 97);
            if (player != staff_slot && *(s32 *)value_22 < *(s32 *)person_count && *(s32 *)(value_22 + 57) == club && value_22 != *(s32 *)(club + 207)) {
                double weighted_stat = ((T *)*(s32 *)player_stats)->get_weighted_stat(player, 2, 1, 6.5f);
                if (weighted_stat > (float)lim) {
                    s32 value_23 = *(s32 *)player_slot;
                    add_(value_23, (u32)(u8 *)&held29);
                    adjust_player_morale(*(s32 *)player_slot, 20, 1);
                    s32 contract = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(*(s32 *)player_slot, club);
                    if (contract != staff_slot) {
                        s8 value_24 = *(s8 *)(contract + 68);
                        if ((value_24 + 100) > 100) {
                            *(s8 *)(contract + 68) = 100;
                        } else {
                            if ((value_24 + 100) < -100) {
                                *(s8 *)(contract + 68) = -100;
                            } else {
                                *(s8 *)(contract + 68) = value_24 + 100;
                            }
                        }
                        if (*(s32 *)g_00de1f54 != staff_slot && ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract + 37), *(s32 *)(contract + 41)) > 300) {
                            player = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                            s32 shortlist_slot = ((T *)player)->find_shortlist_slot(club, *(s32 *)player_slot, staff_slot, staff_slot);
                            if (shortlist_slot != staff_slot) {
                                s32 value_25 = *(s32 *)player_slot;
                                if (*(s32 *)(shortlist_slot + 15) == *(s32 *)value_25) {
                                    ((T *)*(s32 *)contract_manager_2)->offer_new_contract(value_25, staff_slot, staff_slot, -1, 1.0, 1);
                                }
                            }
                        }
                    }
                } else {
                    adjust_player_morale(*(s32 *)player_slot, 10, 1);
                    s32 contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(*(s32 *)player_slot, club);
                    if (contract_2 != staff_slot) {
                        s8 value_26 = *(s8 *)(contract_2 + 68);
                        if ((value_26 + 50) > 100) {
                            *(s8 *)(contract_2 + 68) = 100;
                        } else {
                            if ((value_26 + 50) < -100) {
                                *(s8 *)(contract_2 + 68) = -100;
                            } else {
                                *(s8 *)(contract_2 + 68) = value_26 + 50;
                            }
                        }
                    }
                }
            }
        }
        player_slot += 4;
    }
    Held2 held2;
    ((T *)(u32)(u8 *)&held2)->copy_date((u32)game_date);
    *(s8 *)((u8 *)&held2 + 8) = 5;
    *(s32 *)((u8 *)&held2 + 9) = *(s32 *)competition;
    add2_(club, (u32)(u8 *)&held2);
    s32 value_27 = *(s32 *)g_00b6b7c8;
    if (value_27 != staff_slot && *(s16 *)(competition + 105) > 3) {
        ((T *)value_27)->add_trophy_win_news(club, competition, 1);
        if (*(s16 *)(competition + 105) > 12) {
            ((T *)*(s32 *)g_00b6b7c8)->add_trophy_win_news(club, competition, 3);
        }
    }
}
