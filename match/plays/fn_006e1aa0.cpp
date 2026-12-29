#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s8 choose_formation(s32, s32, s32, s32);  // fn_006e0230
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 g_00b63c98;
#pragma pack(1)

void MatchMan::reorder_starting_eleven()
{
    struct Frame {
        char text[12];
        char text_c[12];
        s32 persons[11];
        s16 values[12];
        s16 values_2[12];
        s32 values_3[11];
        s32 value;
        u8 unused[84];
    } frame;
    s32 count;
    s8 moved_count;
    MatchPl *player;
    s8 count_2;
    Person *person;
    s8 count_3;
    Person *person_2;
    Person **person_3;
    s32 value_2;
    Person *manager;
    s32 left;
    s32 value_3;
    Formation *formation;
    s64 value_4;
    s8 count_4;
    s32 left_2;
    s32 value_5;
    count_4 = 0;
    value_5 = (s32)&this->field_23->person;
    for (left_2 = 20; left_2 != 0; left_2--) {
        if (*(s8 *)(value_5 - 80) >= 0) {
            frame.persons[count_4++] = *(s32 *)value_5;
        }
        value_5 += 446;
    }
    if (count_4 == 11 && ((T *)this)->choose_formation((u32)frame.persons, 11, 2241, 2) != 0) {
        ((T *)this->field_12->commentary)->add_match_event(0x2007, (s32)this->field_12, -1, this->field_18, -1, -1, 0);
    }
    value_3 = (s32)this->field_23;
    moved_count = 0;
    for (left = 20; left != 0; left--) {
        if (*(s8 *)(value_3 + 25) >= 0 && ((T *)value_3)->get_player_flags() != 1) {
            *(s8 *)((u32)frame.text + moved_count) = *(s8 *)(value_3 + 25);
            frame.values[moved_count] = ((T *)value_3)->get_player_flags();
            frame.values_2[moved_count] = ((MatchScreens *)value_3)->get_player_flags_2();
            value_4 = ((T *)this->field_2b)->fn_005b5270(*(s8 *)(value_3 + 25));
            formation = this->field_2b;
            ((s64 *)&frame.value)[moved_count] = value_4;
            *(s8 *)((u32)frame.text_c + moved_count) = formation->get_man_status(*(s8 *)(value_3 + 25));
            frame.persons[moved_count++] = *(s32 *)(value_3 + 105);
        }
        value_3 += 446;
    }
    value_2 = 0x8800;
    if (is_managed_by_human(this->club, 1, 1, 0, 0) != 0) {
        value_2 = 0x8800;
        if (this->field_19 == 0) {
            manager = this->club->manager;
            value_2 = 0x8800;
            if (manager != 0) {
                value_2 = 0x8800;
                if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(manager) != 0) {
                    value_2 = 0x8800;
                    if (((HumanManager *)(T *)g_00b63c98)->get_match_option(3, this->club->manager) != 0) {
                        value_2 = 0x408800;
                    }
                }
            }
        }
    }
    assign_players_to_positions((u32)frame.persons, moved_count, (u32)frame.values, moved_count, 0, (u32)frame.values_3, value_2, this->club, this, this->field_1b, 0, (char *)&frame.value, frame.text_c, this->field_2b->tactic_flags, (char *)frame.values_2);
    if (moved_count > 0) {
        count = moved_count;
        person_3 = (Person **)frame.persons;
        do {
            player = this->field_23;
            person_2 = *person_3;
            count_3 = 0;
            while (count_3 < 20) {
                if (player->person == person_2) {
                    goto L24_l;
                }
                count_3++;
                player = (MatchPl *)&player->field_1ae[4];
            }
            player = 0;
        L24_l:;
            ;
            person = player->person;
            count_2 = 0;
            do {
                if (frame.values_3[count_2] == (s32)person) {
                    player->position_slot = *(s8 *)((u32)frame.text + count_2);
                    player->update_match_attributes(0);
                    break;
                }
                count_2++;
            } while (count_2 < moved_count);
            person_3++;
            count--;
        } while (count != 0);
    }
}
