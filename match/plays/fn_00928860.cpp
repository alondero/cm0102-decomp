#include "game.h"

u32 League::collect_entrants_wel_prm_cup()
{
    u8 whole_frame[512];
    s32 next;
    s32 count;
    s16 k;
    Club *third_club;
    Club *holder;
    Competition *third_division;
    s16 j;
    Club *other_club;
    s32 place_limit;
    Competition *other_division;
    s16 i;
    Club *club;
    Competition *division;
    char *memory;
    i = 0;
    count = 0;
    this->entrant_count = (char *)12;
    memory = (char *)allocate_zeroed(4, 12);
    this->entry_list = memory;
    if (memory == 0) {
        REPORT_ERROR(wel_prm_cup_source, 691);
        return 0;
    }
    holder = get_latest_placed_club(&competitions[WELSH_CUP], 0);
    if (holder != 0) {
        place_limit = 8;
        if (holder->last_position < 9) {
            goto L5_l;
        }
    }
    place_limit = 7;
L5_l:;
    ;
    if (holder != 0) {
        count = 1;
        *(s32 *)this->entry_list = (s32)holder;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            if (count >= 8) {
                break;
            }
            division = club->last_division;
            if (division != 0 && *(s32 *)division == WELSH_PREMIER_DIVISION && club->last_position <= (s8)place_limit && club != holder) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)club;
            }
            i++;
            club++;
        } while (i < club_count);
    }
    other_club = clubs;
    for (j = 0; j < club_count; j = j + 1, other_club = other_club + 1) {
        if (count >= 8) {
            break;
        }
        other_division = other_club->last_division;
        if (other_division != 0 && *(s32 *)other_division == WELSH_PREMIER_DIVISION && other_club->last_position > (s8)place_limit && other_club != holder) {
            count++;
            ((s32 *)this->entry_list)[count - 1] = (s32)other_club;
        }
    }
    third_club = clubs;
    for (k = 0; k < club_count; k = k + 1, third_club = third_club + 1) {
        if (count >= 8) {
            break;
        }
        third_division = third_club->division;
        if (third_division != 0 && *(s32 *)third_division == WELSH_PREMIER_DIVISION && third_club != holder) {
            count++;
            ((s32 *)this->entry_list)[count - 1] = (s32)third_club;
        }
    }
    shuffle_pointers(this->entry_list, count);
    count++;
    ((s32 *)this->entry_list)[count - 1] = (s32)&clubs[CARDIFF_CITY];
    next = count + 1;
    ((s32 *)this->entry_list)[next - 1] = (s32)&clubs[SWANSEA_CITY];
    ((s32 *)this->entry_list)[next] = (s32)&clubs[WREXHAM];
    ((s32 *)this->entry_list)[next + 1] = (s32)&clubs[MERTHYR_TYDFIL];
    shuffle_pointers(this->entry_list + 32, 4);
    return 1;
}
