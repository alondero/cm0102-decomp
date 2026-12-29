#include "game.h"
struct T {
    void fn_00690c30(s32, s32, s32);
};
extern "C" s32 g_00adadfc;
SLOT(39, V9c_0, s32, ());
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_00547770(s32, s32);
}

u8 ManagerManager::pick_sacking_reason(s32 club_id)
{
    struct Frame {
        u8 unused[4];
        s8 value;
        s8 value_2;
        s8 value_3;
        s8 value_4;
        u8 unused_2[8];
        s32 value_5;
        u8 unused_3[4];
    } frame;
    s16 *pointer;
    char *text;
    Club *club;
    Competition *division;
    Nation *nation;
    Person *person;
    Person **squad;
    s32 value_6 = club_id * 581;
    club = (Club *)(value_6 + (s32)clubs);
    if (is_human_club(club) == 0) {
        s32 value_7 = here::fn_00547770((s32)club, (u32)&game_date);
        ((T *)this)->fn_00690c30((s32)club, (u32)&frame.value, (u32)&frame.value_2);
        s8 count = 0;
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person = *squad;
            if (person != 0 && person->player != 0) {
                s32 contract = contract_manager_2->find_contract_with_club(person, club);
                if (contract != 0 && (*(s32 *)(contract + 69) & 0x10000000) != 0) {
                    count++;
                }
            }
            squad++;
        }
        if (count > 2) {
            return 9;
        }
        if (value_7 != 0) {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    s32 value_8 = *(s32 *)(g_00adadfc + division->id * 4);
                    if (value_8 != 0) {
                        s32 club_record = (s32)((CompStats *)*(s32 *)(value_8 + 8))->find_club_record(club);
                        ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 8))->get_club_status_values(club, (u32)&frame.value_5, (u32)&frame.value_4, (u32)&frame.value_3);
                        if (*(u8 *)(club_record + 4) > 25 && *(s32 *)(club_record + 85) > 1 && ((V9c_0 *)*(s32 *)(g_00adadfc + club->division->id * 4))->call() != 0) {
                            s32 value_9 = *(s16 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 62) - *(s8 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 193);
                            if (*(u8 *)(club_record + 115) >= value_9 && (u8)frame.value_5 < value_9) {
                                return 11;
                            }
                        }
                    }
                }
            }
            s32 value_10 = (s32)this->club_records + club_id * 73;
            if (*(double *)(value_10 + 48) < *(double *)(value_10 + 56) && *(s16 *)(value_10 + 18) < -300) {
                return 10;
            }
        }
        s32 value_11 = club_id * 73;
        if (*(s16 *)(value_11 + (s32)this->club_records + 18) < -750 && frame.value != 1 && random_below(3) == 0) {
            return 2;
        }
        if (value_7 != 0 && (s8)(*(s8 *)(value_11 + (s32)this->club_records + 2) & 8) != 0) {
            return 7;
        }
        text = this->club_records;
        pointer = (s16 *)(value_11 + (s32)text);
        if (*(s16 *)(value_11 + (s32)text + 16) < -350) {
            return 3;
        }
        if (pointer[10] < -750) {
            return 5;
        }
        s16 limit = pointer[5];
        if (limit < pointer[3]) {
            s32 result = random_below(*(s16 *)(value_11 + (s32)this->club_records + 6));
            if (random_below(limit) < result) {
                return 8;
            }
        }
        if (*(s16 *)(value_11 + (s32)this->club_records + 22) < -750 && random_below(3) != 0) {
            return 4;
        }
        s32 value_12 = *(s32 *)(value_6 + (s32)clubs + 207);
        if (value_12 != 0) {
            s32 days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(value_12 + 62), (Person *)*(s32 *)(value_12 + 66));
            if (days_since > random_below(2000) + 1000) {
                return 6;
            }
        }
    }
    return 0;
}
