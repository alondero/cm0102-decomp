#include "game.h"
struct Bits0_2 {
    u8 field : 2;
};
struct T {
    s8 fn_0076d810(s32, s32, s32);
};

void NationalTeams::remove_from_candidates(Person *person)
{
    Nation *team;
    Nation *nation;
    Person **candidate;
    nation = person->nation;
    if (nation != 0 && person->player != 0) {
        s32 record = this->nation_records + *(s32 *)nation * 110;
        s8 group = ((T *)this)->fn_0076d810((s32)person, record, 0);
        s32 group_index = group;
        if (*(s16 *)(record + group_index * 4 + 15) < person->player->home_reputation) {
            s32 group_start = *(s32 *)(record + 8);
            if (group > 0) {
                s32 size_slot = record + 14;
                s32 groups_left = group_index;
                do {
                    s32 value = size_slot + 4;
                    group_start += *(u8 *)size_slot;
                    groups_left--;
                    size_slot = value;
                } while (groups_left != 0);
            }
            u8 filled = *(u8 *)(record + group_index * 4 + 13);
            s32 filled_slot = record + group_index * 4 + 13;
            s32 group_end = filled + group_start;
            s32 position = *(s32 *)(record + 8);
            if (group > 0) {
                s32 capacity_slot = record + 14;
                do {
                    s32 value_2 = capacity_slot + 4;
                    position += *(u8 *)capacity_slot;
                    group_index--;
                    capacity_slot = value_2;
                } while (group_index != 0);
            }
            if (position < group_end) {
                candidate = (Person **)((s32)this->senior_candidates + position * 4);
                do {
                    if (*candidate == person) {
                        *(s8 *)filled_slot = filled - 1;
                        ((s32 *)this->senior_candidates)[position] = ((s32 *)this->senior_candidates)[group_end - 1];
                        break;
                    }
                    position++;
                    candidate++;
                } while (position < group_end);
            }
        }
        team = person->national_job_nation;
        if (team != 0) {
            s8 i = 0;
            while (i < 50) {
                if (*(s32 *)((s32)team + i * 4 + 215) == (s32)person) {
                    *(s32 *)((s32)team + i * 4 + 215) = 0;
                    s8 squad_flags = ((Bits0_2 *)(s32)&person->playing_squad)->field;
                    person->national_job_nation = 0;
                    person->playing_squad = squad_flags;
                    return;
                }
                i++;
            }
            person->national_job_nation = 0;
            person->playing_squad = ((Bits0_2 *)(s32)&person->playing_squad)->field;
            return;
        }
    }
}
