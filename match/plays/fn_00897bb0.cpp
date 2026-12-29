#include "game.h"

u32 Tactics::set_set_piece_taker(Club *club, s8 set_piece, s8 choice, s32 person, s32 reserve)
{
    u8 whole_frame[512];
    char *records;
    if (club == 0) {
        REPORT_ERROR(tactics_source, 1541);
        return 0;
    }
    if (set_piece < 0 || set_piece > 4) {
        REPORT_ERROR(tactics_source, 1549);
        return 0;
    }
    if (choice < 0 || choice > 1) {
        REPORT_ERROR(tactics_source, 1557);
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot != -1) {
        if (person != 0) {
            *(s32 *)((s32)this->club_tactics + choice * 4 + set_piece * 8 + slot * 145 + 94) = *(s32 *)person;
            return 1;
        }
        s32 value = set_piece * 2;
        s32 value_2 = choice * 4 + value * 4;
        s32 value_3 = slot * 145;
        *(s32 *)(value_3 + value_2 + (s32)this->club_tactics + 94) = -1;
        if (choice < 1) {
            s8 next = choice + 1;
            if (next < 2) {
                records = this->club_tactics;
                do {
                    if (*(s32 *)(value_3 + next * 4 + value * 4 + (s32)records + 94) > -1) {
                        s32 value_4 = next * 4 + value * 4;
                        s32 value_5 = value_4 + value_3;
                        *(s32 *)(value_3 + (s32)records + value_2 + 94) = *(s32 *)(value_4 + value_3 + (s32)records + 94);
                        *(s32 *)(value_5 + (s32)this->club_tactics + 94) = -1;
                        break;
                    }
                    next++;
                } while (next < 2);
            }
        }
        return 1;
    }
    return 0;
}
