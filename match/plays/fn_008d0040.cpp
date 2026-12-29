#include "game.h"
struct T {
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
    s32 day_of_month();  // fn_0054cf70
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00de1f54;
SLOT(8, V20_0, s32, (s32, s32, s32, s32));
SLOT(9, V24_1, s32, (s32, s32, s32, s32, s32));
#pragma pack(1)
void before() {}

u32 TransferManager::can_loan_player(Club *club, Person *person, char *message)
{
    struct Frame {
        char text[10];
        s16 part_a;
        u8 unused[8];
        s32 value;
        s32 value_2;
        s32 values[2];
        s32 value_3;
        s32 value_4;
        u8 unused_2[8];
        char out[100];
        char arguments[300];
        u8 unused_3[12];
    } frame;
    s32 result;
    s32 value_5;
    s32 *rule_slot;
    s16 count;
    s32 start_year;
    s32 value_6;
    s8 month;
    s32 start_month;
    Club *club_2;
    s32 unused_4;
    s32 value_7;
    s32 *slot;
    s8 count_2;
    s32 value_8;
    s8 i;
    Nation *nation;
    s32 value_9;
    s32 short_name_gender;
    s16 reason;
    Club *other_club;
    s32 agreed_offer;
    TransferManager *transfer_manager;
    s32 value_10;
    s32 owner;
    s32 unused_5;
    ContractManager *contracts;
    contracts = contract_manager_2;
    *(s32 *)&frame.text[4] = (s32)this;
    owner = (s32)club_unless_5(person);
    *(s32 *)frame.text = owner;
    Date date;
    frame.values[0] = ((T *)&game_date)->day_of_month();
    if (owner == 0) {
        result = 0;
    } else if (contract_manager_2->find_second_contract(person) != 0) {
        result = 0;
    } else {
        if (person->club_job != 11) {
            if (message != 0) {
                format_person_name(person, frame.arguments, 300, 1);
                format_text(text_buffer, g_00a8f4dc, frame.arguments);
                result = 0;
                return result;
            }
        } else if (can_person_be_approached(person, club, (u32)&frame.part_a, 0) == 0) {
            if (message != 0) {
                format_person_name(person, frame.arguments, 300, 1);
                reason = frame.part_a;
                if (reason == 33) {
                    transfer_manager = (TransferManager *)(g_00de1f54);
                    value_10 = *(s32 *)person;
                    if ((s8)(*(s8 *)((s32)transfer_manager->person_flags + value_10 * 8) & 64) != 0) {
                        agreed_offer = (s32)contract_manager_2->find_agreed_offer((char *)value_10);
                        if (agreed_offer != 0) {
                            if ((u32)frame.text != 0) {
                                other_club = &clubs[*(s32 *)(agreed_offer + 4)];
                                goto L20_l;
                            }
                        } else {
                            *(s8 *)((s32)transfer_manager->person_flags + *(s32 *)person * 8) = *(s8 *)((s32)transfer_manager->person_flags + *(s32 *)person * 8) & 191;
                        }
                    }
                    other_club = (Club *)*(s32 *)frame.text;
                L20_l:;
                    ;
                    format_text(text_buffer, g_00a8f468, other_club->short_name_gender, other_club->short_name_gender, frame.arguments, other_club->short_name);
                    result = 0;
                    return result;
                }
                if (reason == 39) {
                    format_text(message, g_00a8f420);
                    result = 0;
                    return result;
                }
                if (reason == 7) {
                    format_text(message, g_00a8f3c4, frame.arguments);
                    result = 0;
                    return result;
                }
                if (reason == 1) {
                    format_text(message, g_00a8f378, frame.arguments);
                    result = 0;
                    return result;
                }
                if (reason != 18 && reason != 19) {
                    if (reason == 25) {
                        get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf424 * 290), frame.out, 100, 13);
                        short_name_gender = club->short_name_gender;
                        value_9 = (u32)frame.out;
                    } else if (reason == 40) {
                        get_nation_adjective(club->nation, frame.out, 100, 13);
                        short_name_gender = club->short_name_gender;
                        value_9 = (u32)frame.out;
                    } else if (reason == 26) {
                        get_nation_adjective((Nation *)(g_00ae23a8 + g_009cf488 * 290), frame.out, 100, 13);
                        short_name_gender = club->short_name_gender;
                        value_9 = (u32)frame.out;
                    } else {
                        goto L37_l;
                    }
                    format_text(text_buffer, g_00a8f30c, short_name_gender, short_name_gender, 100, 100, club->short_name, value_9);
                    result = 0;
                    return result;
                }
                format_text(text_buffer, g_00a8f2bc, frame.arguments);
            }
        } else {
            nation = club->nation;
            i = 0;
            rule_slot = (s32 *)((s32)this + 2220);
            slot = rule_slot;
            while (i < 28) {
                if (*(s32 *)(*slot + 10) == (s32)nation) {
                    value_7 = *slot;
                    if (value_7 != 0) {
                        result = ((V20_0 *)value_7)->call((s32)club, (s32)person, (s32)message, 0);
                        if (result == 0) {
                            return result;
                        }
                        break;
                    }
                    break;
                }
                i++;
                slot++;
            }
            value_8 = *(s32 *)(*(s32 *)frame.text + 83);
            count_2 = 0;
            while (count_2 < 28) {
                if (*(s32 *)(*rule_slot + 10) == value_8) {
                    value_5 = *rule_slot;
                    if (value_5 != 0) {
                        club_2 = club_of(person);
                        ((TransferManager *)*(s32 *)&frame.text[4])->get_loan_period(club, club_2, person, (u32)&frame.value_3, (u32)&frame.value_4, (u32)&frame.value_2, (u32)&frame.value);
                        start_month = frame.value_3;
                        start_year = frame.value_4;
                        count = start_year;
                        if ((s8)start_month == *(s8 *)&frame.value_2 && (s16)start_year == *(s16 *)&frame.value) {
                            break;
                        }
                        value_6 = frame.values[0];
                        frame.text[4] = start_month;
                        ((T *)&date)->set_day_month_year(value_6, start_month, start_year, -1);
                        if (((V24_1 *)value_5)->call(*(s32 *)frame.text, (s32)person, 0, (u32)&date, 1) == 0) {
                            do {
                                month = frame.text[4] += 1;
                                if (month > 11) {
                                    frame.text[4] = 0;
                                    count++;
                                }
                                *(Words2 *)(s32)frame.values = *(Words2 *)(u32)&Date(value_6, frame.value_2, frame.value, -1);
                                if (date_later((u32)frame.values, (u32)&date) == 0) {
                                    if (message != 0) {
                                        format_text(message, g_00a8f288);
                                    }
                                    result = 0;
                                    return result;
                                }
                                ((T *)&date)->set_day_month_year(value_6, *(s32 *)&frame.text[4], count, -1);
                            } while (((V24_1 *)value_5)->call(*(s32 *)frame.text, (s32)person, 0, (u32)&date, 1) == 0);
                            break;
                        }
                        break;
                    }
                    break;
                }
                count_2++;
                rule_slot++;
            }
            result = 1;
            return result;
        }
    L37_l:;
        ;
        result = 0;
    }
    return result;
}
