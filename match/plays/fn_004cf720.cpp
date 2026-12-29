#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c770(s32, s32);
    s32 fn_0054cab0(s32, s32);
    s16 get_days_since(s32, s32);  // fn_0054cdb0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
#pragma pack(1)
namespace here {
    s32 fn_0053b9a0(s32, s32, s32);
    s32 fn_0053bd10(s32, s32, s32, s32, s32, s32);
    void fn_00540980(s32, s32);
}

u32 ContractManager::sign_contract(StaffContracts *contract, s8 job)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[520];
    } frame;
    s32 *self = (s32 *)this;
    Person *person;
    Finance *club_finances;
    StaffContracts *staff_contracts;
    s32 value;
    s32 value_2;
    s8 *count;
    s32 value_3;
    s32 left;
    s32 *count_2;
    s32 value_4;
    u32 value_5;
    char *allocate_2;
    s32 value_6;
    s32 value_7;
    Finance *club_finances_2;
    s32 i;
    s32 value_8;
    char *text_3;
    s8 *count_3;
    s32 value_9;
    s32 left_2;
    s32 *count_4;
    u32 value_10;
    s32 value_11;
    StaffContracts *staff_contracts_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 *count_5;
    s32 value_15;
    s32 left_3;
    s32 *count_6;
    s32 club_index;
    s32 value_16;
    u32 value_17;
    Nation *nation;
    Nation *nation_2;
    Club *club;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    Club *club_2;
    club = &clubs[(s32)contract->club_index];
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
    if (person->club != 0 || ((Bits0_6 *)(s32)&contract->contract_type)->field == 5 || here::fn_0053bd10((s32)club, (s32)person, job, (u32)&game_date, 1, 0) != 0) {
        if (job != person->club_job && ((Bits0_6 *)(s32)&contract->contract_type)->field != 5 && here::fn_0053b9a0((s32)person->club, job, (s32)person) == 0) {
            ((ContractManager *)self)->post_contract_news(person, person->club);
            return 0;
        }
        club_2 = person->club;
        if (club_2 != 0 && is_managed_by_human(club_2, 1, 1, 0, 0) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person->club->manager);
            training_manager->update_coach_assignments(person->club, 0);
        }
        if (((Bits0_6 *)(s32)&contract->contract_type)->field == 5) {
            if (count_club_squad(club, 0, 0) + 1 > 50) {
                ((ContractManager *)self)->post_person_club_news(person, club);
                return 0;
            }
            ((VirtualStaff *)virtual_staff)->remove_virtual_players((u32 *)&clubs[(s32)contract->club_index], 0);
            here::fn_0053bd10((s32)&clubs[(s32)contract->club_index], (s32)person, 11, (u32)&game_date, 1, 0);
            {
                ((T *)&contract->expiry_date)->copy_date((u32)frame.text, (s32)game_date.add_days_to_date((u32)frame.text_2, ((T *)&contract->expiry_date)->get_days_since(*(s32 *)&contract->start_date, (s32)contract->field_29)));
                contract->squad_status = ((Bits0_4 *)(s32)&contract->squad_status)->field | 128;
                ((T *)&contract->start_date)->copy_date((u32)frame.text, (u32)&game_date);
            }
            here::fn_00540980((s32)person, 1);
        }
        value_20 = (s32)&contract->expiry_date;
        *(Words2 *)(s32)frame.text_2 = *(Words2 *)(s32)&contract->start_date;
        if (date_earlier((u32)frame.text_2, value_20) == 0) {
            {
                char text_4[8];
                ((T *)value_20)->copy_date((u32)frame.text_2, ((T *)&contract->start_date)->fn_0054c770((u32)text_4, 4));
            }
        }
        {
            char text_5[8];
            ((T *)&person->club_contract_expires)->copy_date((u32)text_5, value_20);
            value_13 = *(s32 *)(*(s32 *)contract * 79 + (s32)person_contract_index);
            value_4 = -1;
            if (value_13 > -1) {
                value_12 = value_13 * 80;
                value_19 = *self + value_12;
                club_index = (s32)contract->club_index;
                if (*(s32 *)(value_19 + 4) == club_index) {
                    contract->field_3a = *(s8 *)(value_19 + 58);
                    contract->happiness = *(s8 *)(*self + value_12 + 61);
                    contract->field_3e = *(s8 *)(*self + value_12 + 62);
                    contract->field_3f = *(s8 *)(*self + value_12 + 63);
                    contract->mood = *(s8 *)(*self + value_12 + 68);
                    contract->field_45 = *(s32 *)(*self + value_12 + 69);
                    contract->flags = *(s8 *)(*self + value_12 + 78);
                    value_18 = *(s8 *)(*self + value_12 + 79);
                    contract->field_49 = 0;
                    contract->field_4a = (Person *)-1;
                    ((Bits0_4 *)(s32)&contract->squad_status)->field = value_18;
                    ((SBits6_1 *)(s32)&contract->contract_type)->field = ((SBits6_1 *)(*self + value_12 + 53))->field;
                    contract->field_3b = *(s16 *)(*self + value_12 + 59);
                    nation_2 = club->nation;
                    if (nation_2 != 0 && *(s32 *)nation_2 == g_009cf434 && is_eu_person(person, 0) == 0) {
                        *(Words2 *)(s32)frame.text_2 = *(Words2 *)((T *)&game_date)->fn_0054cab0((u32)text_5, 100);
                        if (date_later((u32)frame.text_2, (s32)&person->joined_club) != 0) {
                            nation = person->nation;
                            if (nation == 0 || *(s32 *)nation != g_009cf260) {
                                if (random_below(3) != 0) {
                                    goto L38_l;
                                }
                            }
                            person->second_nation = (Nation *)(g_00ae23a8 + g_009cf434 * 290);
                        }
                    }
                } else {
                    value_17 = (s8)((Bits4_4 *)(s32)&contract->squad_status)->field - 1;
                    switch ((s32)value_17) {
                    case 0:
                        contract->happiness = 75;
                        break;
                    case 1:
                        contract->happiness = 50;
                        break;
                    case 2:
                        contract->happiness = 40;
                        break;
                    case 3:
                    case 4:
                    case 5:
                    case 7:
                        contract->happiness = 0;
                        break;
                    }
                    contract->field_4a = (Person *)-1;
                    value_16 = club_index * 9;
                    contract->field_49 = 0;
                    contract->reset_morale(person, (Club *)((s32)clubs + club_index * 5 + value_16 * 64));
                    contract->field_3b = 0;
                }
            L38_l:;
                ;
                staff_contracts_2 = (StaffContracts *)(*self + value_12);
                *(s32 *)staff_contracts_2 = *(s32 *)contract;
                staff_contracts_2->club_index = contract->club_index;
                staff_contracts_2->field_8 = contract->field_8;
                staff_contracts_2->wage = contract->wage;
                count_6 = &staff_contracts_2->field_10;
                value_15 = (s32)contract - (s32)staff_contracts_2;
                for (left_3 = 3; left_3 != 0; left_3--) {
                    *count_6 = *(s32 *)(value_15 + (s32)count_6);
                    count_6++;
                }
                count_5 = &staff_contracts_2->field_1c;
                value_14 = -(s32)staff_contracts_2 - 28;
                do {
                    *count_5 = *(s8 *)((s32)count_5 + value_15);
                    count_5++;
                } while ((u32)((s32)count_5 + value_14) < 5);
                staff_contracts_2->field_21 = contract->field_21;
                ((T *)&staff_contracts_2->start_date)->copy_date((u32)text_5, (s32)&contract->start_date);
                ((T *)&staff_contracts_2->expiry_date)->copy_date((u32)text_5, (s32)&contract->expiry_date);
                ((SBits0_6 *)(s32)&staff_contracts_2->contract_type)->field = ((SBits0_6 *)(s32)&contract->contract_type)->field;
                ((SBits6_1 *)(s32)&staff_contracts_2->contract_type)->field = ((SBits6_1 *)(s32)&contract->contract_type)->field;
                ((Bits7_1 *)(s32)&staff_contracts_2->contract_type)->field = ((Bits7_1 *)(s32)&contract->contract_type)->field;
                staff_contracts_2->field_36 = contract->field_36;
                staff_contracts_2->field_3a = contract->field_3a;
                staff_contracts_2->field_3b = contract->field_3b;
                staff_contracts_2->happiness = contract->happiness;
                staff_contracts_2->field_3e = contract->field_3e;
                staff_contracts_2->field_3f = contract->field_3f;
                staff_contracts_2->concerns = contract->concerns;
                staff_contracts_2->mood = contract->mood;
                staff_contracts_2->field_45 = contract->field_45;
                staff_contracts_2->field_49 = contract->field_49;
                staff_contracts_2->field_4a = contract->field_4a;
                staff_contracts_2->flags = contract->flags;
                ((Bits0_4 *)(s32)&staff_contracts_2->squad_status)->field = ((Bits0_4 *)(s32)&contract->squad_status)->field;
                ((Bits4_4 *)(s32)&staff_contracts_2->squad_status)->field = ((Bits4_4 *)(s32)&contract->squad_status)->field;
                goto L77_l;
            }
            value_11 = self[2];
            text_3 = (char *)*self;
            value_8 = (s32)text_3;
            for (i = 0; i < value_11; i = i + 1, value_8 = value_8 + 80) {
                if (*(s32 *)value_8 == -1) {
                    value_10 = (s8)((Bits4_4 *)(s32)&contract->squad_status)->field - 1;
                    switch ((s32)value_10) {
                    case 0:
                        contract->happiness = 75;
                        break;
                    case 1:
                        contract->happiness = 50;
                        break;
                    case 2:
                        contract->happiness = 40;
                        break;
                    case 3:
                    case 4:
                    case 5:
                    case 7:
                        contract->happiness = 0;
                        break;
                    }
                    contract->field_49 = 0;
                    contract->field_4a = (Person *)-1;
                    contract->reset_morale(person, &clubs[(s32)contract->club_index]);
                    *(s32 *)value_8 = *(s32 *)contract;
                    *(s32 *)(value_8 + 4) = (s32)contract->club_index;
                    *(s32 *)(value_8 + 8) = contract->field_8;
                    *(s32 *)(value_8 + 12) = contract->wage;
                    count_4 = (s32 *)(value_8 + 16);
                    value_9 = (s32)contract - value_8;
                    for (left_2 = 3; left_2 != 0; left_2--) {
                        *count_4 = *(s32 *)(value_9 + (s32)count_4);
                        count_4++;
                    }
                    count_3 = (s8 *)(value_8 + 28);
                    do {
                        *count_3 = *(s8 *)((s32)count_3 + value_9);
                        count_3++;
                    } while ((u32)((s32)count_3 - value_8 - 28) < 5);
                    *(s32 *)(value_8 + 33) = (s32)contract->field_21;
                    ((T *)(value_8 + 37))->copy_date((u32)text_5, (s32)&contract->start_date);
                    ((T *)(value_8 + 45))->copy_date((u32)text_5, (s32)&contract->expiry_date);
                    ((SBits0_6 *)(value_8 + 53))->field = ((SBits0_6 *)(s32)&contract->contract_type)->field;
                    ((SBits6_1 *)(value_8 + 53))->field = ((SBits6_1 *)(s32)&contract->contract_type)->field;
                    ((Bits7_1 *)(value_8 + 53))->field = ((Bits7_1 *)(s32)&contract->contract_type)->field;
                    *(s32 *)(value_8 + 54) = contract->field_36;
                    *(s8 *)(value_8 + 58) = contract->field_3a;
                    *(s16 *)(value_8 + 59) = contract->field_3b;
                    *(s8 *)(value_8 + 61) = contract->happiness;
                    *(s8 *)(value_8 + 62) = contract->field_3e;
                    *(s8 *)(value_8 + 63) = contract->field_3f;
                    *(s32 *)(value_8 + 64) = contract->concerns;
                    *(s8 *)(value_8 + 68) = contract->mood;
                    *(s32 *)(value_8 + 69) = contract->field_45;
                    *(s8 *)(value_8 + 73) = contract->field_49;
                    *(s32 *)(value_8 + 74) = (s32)contract->field_4a;
                    *(s8 *)(value_8 + 78) = contract->flags;
                    ((Bits0_4 *)(value_8 + 79))->field = ((Bits0_4 *)(s32)&contract->squad_status)->field;
                    ((Bits4_4 *)(value_8 + 79))->field = ((Bits4_4 *)(s32)&contract->squad_status)->field;
                    *(s32 *)(*(s32 *)value_8 * 79 + (s32)person_contract_index) = i;
                    club_finances_2 = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[(s32)contract->club_index]);
                    if (club_finances_2 != 0) {
                        club_finances_2->calculate_wage_budget();
                    }
                    return 1;
                }
            }
            value_7 = self[1];
            if (value_11 >= value_7) {
                value_6 = value_7 + 100;
                self[1] = value_6;
                if (text_3 != 0) {
                    allocate_2 = (char *)fn_00945667((s32)text_3, value_6 * 80);
                } else {
                    allocate_2 = (char *)allocate(value_6 * 80);
                }
                *self = (s32)allocate_2;
                if (allocate_2 == 0) {
                    REPORT_ERROR(contract_manager_source, 0x1637);
                }
                value_4 = -1;
            }
            value_5 = (s8)((Bits4_4 *)(s32)&contract->squad_status)->field - 1;
            switch ((s32)value_5) {
            case 0:
                contract->happiness = 75;
                break;
            case 1:
                contract->happiness = 50;
                break;
            case 2:
                contract->happiness = 40;
                break;
            case 3:
            case 4:
            case 5:
            case 7:
                contract->happiness = 0;
                break;
            }
            contract->field_49 = 0;
            contract->field_4a = (Person *)value_4;
            contract->reset_morale(person, &clubs[(s32)contract->club_index]);
            contract->field_3b = 0;
            *(s32 *)(*(s32 *)contract * 79 + (s32)person_contract_index) = self[2];
            value = self[2];
            staff_contracts = (StaffContracts *)(value * 80 + *self);
            self[2] = value + 1;
            *(s32 *)staff_contracts = *(s32 *)contract;
            staff_contracts->club_index = contract->club_index;
            staff_contracts->field_8 = contract->field_8;
            staff_contracts->wage = contract->wage;
            count_2 = &staff_contracts->field_10;
            value_3 = (s32)contract - (s32)staff_contracts;
            for (left = 3; left != 0; left--) {
                *count_2 = *(s32 *)(value_3 + (s32)count_2);
                count_2++;
            }
            count = &staff_contracts->field_1c;
            value_2 = -(s32)staff_contracts - 28;
            do {
                *count = *(s8 *)((s32)count + value_3);
                count++;
            } while ((u32)((s32)count + value_2) < 5);
            staff_contracts->field_21 = contract->field_21;
            ((T *)&staff_contracts->start_date)->copy_date((u32)text_5, (s32)&contract->start_date);
            ((T *)&staff_contracts->expiry_date)->copy_date((u32)text_5, (s32)&contract->expiry_date);
        }
        ((SBits0_6 *)(s32)&staff_contracts->contract_type)->field = ((SBits0_6 *)(s32)&contract->contract_type)->field;
        ((SBits6_1 *)(s32)&staff_contracts->contract_type)->field = ((SBits6_1 *)(s32)&contract->contract_type)->field;
        ((Bits7_1 *)(s32)&staff_contracts->contract_type)->field = ((Bits7_1 *)(s32)&contract->contract_type)->field;
        staff_contracts->field_36 = contract->field_36;
        staff_contracts->field_3a = contract->field_3a;
        staff_contracts->field_3b = contract->field_3b;
        staff_contracts->happiness = contract->happiness;
        staff_contracts->field_3e = contract->field_3e;
        staff_contracts->field_3f = contract->field_3f;
        staff_contracts->concerns = contract->concerns;
        staff_contracts->mood = contract->mood;
        staff_contracts->field_45 = contract->field_45;
        staff_contracts->field_49 = contract->field_49;
        staff_contracts->field_4a = contract->field_4a;
        staff_contracts->flags = contract->flags;
        ((Bits0_4 *)(s32)&staff_contracts->squad_status)->field = ((Bits0_4 *)(s32)&contract->squad_status)->field;
        ((Bits4_4 *)(s32)&staff_contracts->squad_status)->field = ((Bits4_4 *)(s32)&contract->squad_status)->field;
        goto L77_l;
        return 1;
    L77_l:;
        ;
        person->wage = contract->wage;
        if (((Bits0_6 *)(s32)&contract->contract_type)->field == 2 && person->player != 0) {
            adjust_player_morale(person, 20, 0);
        }
        club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(&clubs[(s32)contract->club_index]);
        if (club_finances != 0) {
            club_finances->calculate_wage_budget();
        }
        if (job == person->club_job) {
            return 1;
        }
        if (remove_person_from_club(person->club, person, 0, 1, 0) == 0) {
            REPORT_ERROR(contract_manager_source, 0x1672);
            return 0;
        }
        if (here::fn_0053bd10((s32)&clubs[(s32)contract->club_index], (s32)person, job, (s32)&person->joined_club, 1, 0) == 0) {
            REPORT_ERROR(contract_manager_source, 0x167a);
            return 0;
        }
        return 1;
    }
    return 0;
}
