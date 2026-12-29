#include "game.h"
struct T {
    u32 format_shirt_player_name(s8, s32, s32, s32, s32, s32);  // fn_008aa550
    s32 get_shirt_position(s32, s32, s32);  // fn_008aa9d0
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};
#pragma pack(1)

u32 T::format_shirt_player_name(s8 shirt, s32 out, s32 out_size, s32 names_only, s32 style, s32 opponent)
{
    struct Frame {
        u8 unused[4];
        s32 slot;
        u8 unused_2[8];
        char out_2[200];
        u8 unused_3[512];
    } frame;
    TacticsScreens *self = (TacticsScreens *)this;
    s32 tried_linked;
    Club *club;
    s8 i;
    Person *team_mate;
    Person *person;
    s32 position_found;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    if (shirt < 0 || shirt > 19 || out == 0 || out_size < 100) {
        REPORT_ERROR(tactics_screens_source, 0x1af7);
    } else {
        *(s8 *)out = 0;
        if (opponent == 0 || self->opponent_club != 0) {
            person = (Person *)((T *)self)->get_shirt_person(shirt, opponent);
            if ((s32)self->field_10 > -1) {
                if (opponent != 0) {
                    value_2 = self->field_dea;
                    value_3 = (s32)self + value_2 * 1572;
                } else {
                    value_2 = self->team_side;
                    value_3 = (s32)self + value_2 * 1572;
                }
                value = value_3 + value_2;
                value_4 = shirt * 73;
                if (*(s8 *)(value_4 + value + 453) != -5) {
                    format_name_by_indexes((Club *)*(s32 *)(value_4 + value + 432), (Club *)*(s32 *)(value_4 + value + 436), (char *)*(s32 *)(value_4 + value + 440), (char *)out, out_size, style, *(s32 *)(value_4 + value + 424));
                    goto L20_l;
                }
                if (names_only == 0) {
                    position_found = ((T *)self)->get_shirt_position(shirt, (u32)&frame.slot, opponent);
                } else {
                    goto L34_l;
                }
            } else {
                if (person != 0) {
                    format_person_name(person, (char *)out, out_size, style);
                    goto L20_l;
                }
                if (names_only != 0) {
                    goto L34_l;
                }
                position_found = ((T *)self)->get_shirt_position(shirt, (u32)&frame.slot, opponent);
            }
            if (position_found != 0) {
                return describe_position_mask(((Formation *)((s32)self + 3652))->get_slot_player(frame.slot, 0), (char *)out, out_size, 1);
            }
            goto L34_l;
        L20_l:;
            ;
            if ((s8)style == 5) {
                if (opponent != 0) {
                    club = self->opponent_club;
                } else {
                    club = self->field_0;
                }
                tried_linked = 0;
                while (1) {
                    i = 0;
                    while (i < 50) {
                        team_mate = club->squad[i];
                        if (team_mate != 0 && team_mate != person) {
                            format_person_name(team_mate, frame.out_2, 200, 5);
                            if (compare_text_folded(frame.out_2, (char *)out, 1, 0) == 0) {
                                return ((T *)self)->format_shirt_player_name(shirt, out, out_size, names_only, 2, opponent);
                            }
                        }
                        i++;
                    }
                    club = get_linked_club(club, 0, 1);
                    if (club != 0 && tried_linked == 0) {
                        tried_linked = 1;
                    } else {
                        break;
                    }
                }
            }
        L34_l:;
            ;
            return 1;
        }
    }
    return 0;
}
