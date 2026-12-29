#include "game.h"
extern "C" s32 g_00b63d28;
struct T {

};

void ManagerManager::apply_release_penalty(Person *person, Club *club)
{
    u8 whole_frame[512];
    s32 value;
    char *text;
    s32 value_2;
    s32 value_3;
    char *text_2;
    s32 value_4;
    s32 value_5;
    char *text_3;
    s32 value_6;
    s32 value_7;
    s8 short_name;
    Club *contract;
    s32 current_injury;
    s8 year_of_birth;
    s32 value_8;
    s8 short_name_2;
    s32 value_9;
    s8 short_name_3;
    s32 result;
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract == 0) {
        REPORT_ERROR(manager_manager_source, 0x20c5);
        return;
    }
    if (club == 0) {
        REPORT_ERROR(manager_manager_source, 0x20cc);
        return;
    }
    if (person == 0) {
        REPORT_ERROR(manager_manager_source, 0x20d1);
        return;
    }
    result = rate_player_release(person, club);
    year_of_birth = *(s8 *)&person->year_of_birth;
    current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury(person);
    switch (result) {
    case 1024:
        if (year_of_birth > 31 && current_injury != 0 && *(s16 *)(current_injury + 40) > 90) {
            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 125;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 250;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 200;
        }
        short_name_3 = contract->short_name[5];
        if (short_name_3 > 50) {
            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 500;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 1000;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 1000;
            goto L40_l;
        }
        value_9 = club->id * 73 + (s32)this->club_records + 6;
        if (short_name_3 <= 0) {
            *(s16 *)value_9 -= 125;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 250;
            goto L40_l;
        }
        break;
    case 2:
        if (year_of_birth > 31 && current_injury != 0 && *(s16 *)(current_injury + 40) > 90) {
            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 25;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 50;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 50;
            goto L40_l;
        }
        short_name_2 = contract->short_name[5];
        if (short_name_2 > 50) {
            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 125;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 250;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 250;
            goto L40_l;
        }
        value_8 = club->id * 73 + (s32)this->club_records + 6;
        if (short_name_2 > 0) {
            *(s16 *)value_8 -= 25;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 50;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 50;
            goto L40_l;
        }
        *(s16 *)value_8 -= 10;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 10;
        goto L40_l;
    case 1:
        if (year_of_birth > 31 && current_injury != 0 && *(s16 *)(current_injury + 40) > 90) {
            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 25;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 25;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 150;
        }
        short_name = contract->short_name[5];
        if (short_name > 50) {
            value_9 = club->id * 73 + (s32)this->club_records + 6;
        } else {
            value_7 = club->id * 73 + (s32)this->club_records + 6;
            if (short_name > 0) {
                *(s16 *)value_7 -= 125;
                *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 250;
                *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 250;
                goto L40_l;
            }
            *(s16 *)value_7 -= 50;
            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 100;
            goto L40_l;
        }
        break;
    default:
        goto L40_l;
    }
    *(s16 *)value_9 -= 250;
    *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 500;
    *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 500;
L40_l:;
    ;
    if (does_club_favour_person(person, club) != 0) {
        *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 500;
    }
    if (is_favourite_person_of(person, club->chairman) != 0) {
        *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 500;
    }
    value_6 = club->id * 73;
    text_3 = this->club_records;
    value_5 = value_6 + (s32)text_3 + 6;
    if (*(s16 *)(value_6 + (s32)text_3 + 6) < 1) {
        *(s16 *)value_5 = 1;
    }
    value_4 = club->id * 73;
    text_2 = this->club_records;
    value_3 = value_4 + (s32)text_2 + 20;
    if (*(s16 *)(value_4 + (s32)text_2 + 20) <= -0x2710) {
        *(s16 *)value_3 = -0x2710;
    }
    text = this->club_records;
    value_2 = club->id * 73;
    value = value_2 + (s32)text + 22;
    if (*(s16 *)(value_2 + (s32)text + 22) <= -0x2710) {
        *(s16 *)value = -0x2710;
    }
}
