#include "game.h"
struct T {
    s16 get_slot_player(s32, s32);  // fn_005b2ae0
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

u32 TacticsScreens::pick_opponent_lineup()
{
    struct Frame {
        u8 unused[4];
        s16 values[28];
        u8 unused_2[8];
        s32 values_2[50];
        u8 unused_3[12];
    } frame;
    s32 result;
    s16 *role;
    Formation *formation;
    Person *person;
    Club *opponent_club;
    frame.values[0] = 1;
    frame.values[11] = 1;
    frame.values[13] = 16;
    frame.values[14] = 64;
    frame.values[15] = 64;
    frame.values[17] = 16;
    frame.values[18] = 64;
    frame.values[19] = 64;
    frame.values[21] = 16;
    frame.values[22] = 64;
    frame.values[23] = 64;
    frame.values[25] = 16;
    frame.values[26] = 64;
    frame.values[27] = 64;
    memset(this->shirt_people, 0, 80);
    opponent_club = this->opponent_club;
    frame.values[1] = 132;
    frame.values[2] = 260;
    frame.values[3] = 1028;
    frame.values[4] = 2052;
    frame.values[5] = 144;
    frame.values[6] = 272;
    frame.values[7] = 1040;
    frame.values[8] = 2064;
    frame.values[9] = 320;
    frame.values[10] = 1088;
    frame.values[12] = 4;
    frame.values[16] = 4;
    frame.values[20] = 4;
    frame.values[24] = 4;
    if (opponent_club == 0) {
        result = 0;
    } else if (this->field_de1 == 0) {
        result = 0;
    } else {
        s8 count = 0;
        s32 offset = 0;
        for (s32 i = 50; i != 0; i--) {
            person = (Person *)*(s32 *)((s32)this->opponent_club + offset + 215);
            if (person != 0 && person->player != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2 && ((Discipline *)(T *)g_00ae28f0)->check_player_suspended(person, (s32)this->field_da6, 1, 0) == 0) {
                Date date(this->field_dbc, this->field_dba);
                if (competition_manager->get_international_duty_team(person, &date, this->opponent_club, 0, 0) == 0) {
                    frame.values_2[count++] = (s32)person;
                }
            }
            offset += 4;
        }
        if (count == 0) {
            result = 0;
        } else {
            formation = (Formation *)tactics_manager->get_club_formation(this->opponent_club, 0);
            if (formation != 0) {
                s8 position = 0;
                role = frame.values;
                do {
                    *role = ((T *)formation)->get_slot_player(position, 0);
                    position++;
                    role++;
                } while (position < 11);
            }
            if (is_human_club(this->opponent_club) != 0) {
                assign_players_to_positions((u32)frame.values_2, count, (u32)frame.values, 11, ((Bits0_4 *)((s32)this + 3551))->field, (s32)this->shirt_people, 0x2014, this->opponent_club, 0, 0, 0, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)frame.values_2, count, (u32)frame.values, 11, ((Bits0_4 *)((s32)this + 3551))->field, (s32)this->shirt_people, 0x2042, this->opponent_club, 0, 0, 0, 0, 0, 0, 0);
            }
            result = 1;
        }
    }
    return result;
}
