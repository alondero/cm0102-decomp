#include "game.h"

u32 Tactics::clear_or_restore_selection(s32 club, s32 reserve, s32 use_backup, Person *restore)
{
    u8 whole_frame[512];
    s32 *pointer;
    s32 *pointer_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 *backup;
    if (club == 0) {
        REPORT_ERROR(tactics_source, 981);
        return 0;
    }
    s32 slot = get_tactics_slot((Club *)club, reserve);
    if (slot == -1) {
        return 0;
    }
    if (restore == 0) {
        s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager != 0 && use_backup != 0) {
            s32 manager_index = person_count - *(s32 *)manager - 1;
            if (manager_index >= 0 && manager_index < 16) {
                s32 value_4 = manager_index * 92 + (s32)this;
                backup = (s32 *)value_4;
                if (*(s32 *)(value_4 + 56) == 0) {
                    this->field_5f0++;
                }
                s32 value_5 = slot * 9;
                backup[12] = club;
                s32 value_6 = value_5 * 16;
                backup[13] = reserve;
                backup[14] = 1;
                s32 value_7 = value_6 + slot;
                s32 offset = 0;
                s32 target = (s32)(backup + 15);
                do {
                    s32 value_8 = target + 4;
                    value_3 = offset + 4;
                    *(s32 *)target = *(s32 *)((s32)this->club_tactics + offset + value_7 + 2);
                    target = value_8;
                    offset = value_3;
                } while (value_3 < 80);
            }
        }
        s32 value_9 = slot * 145;
        s32 value_10 = 0;
        do {
            value_2 = value_10 + 4;
            *(s32 *)((s32)this->club_tactics + value_10 + value_9 + 2) = -1;
            value_10 = value_2;
        } while (value_2 < 80);
        return 1;
    }
    if (use_backup != 0) {
        s32 value_11 = *(s32 *)((u32)page_managers + current_page * 768);
        if (value_11 != 0) {
            s32 value_12 = person_count - *(s32 *)value_11 - 1;
            if (value_12 >= 0 && value_12 < 16) {
                s32 value_13 = value_12 * 92 + (s32)this;
                pointer_2 = (s32 *)value_13;
                if (*(s32 *)(value_13 + 56) != 0 && pointer_2[12] == club && pointer_2[13] == reserve) {
                    s32 value_14 = (s32)(pointer_2 + 15);
                    s32 value_15 = slot * 145;
                    s32 value_16 = 0;
                    do {
                        value = value_16 + 4;
                        s32 value_17 = value_14 + 4;
                        *(s32 *)((s32)this->club_tactics + value_16 + value_15 + 2) = *(s32 *)value_14;
                        value_16 = value;
                        value_14 = value_17;
                    } while (value < 80);
                }
                if (pointer_2[14] != 0) {
                    this->field_5f0--;
                }
                pointer_2[14] = 0;
                return 1;
            }
        }
    } else if (this->field_5f0 != 0) {
        pointer = (s32 *)((s32)this + 56);
        for (s32 left = 16; left != 0; left--) {
            if (*pointer != 0 && pointer[-2] == club && pointer[-1] == reserve) {
                *pointer = 0;
                this->field_5f0--;
            }
            pointer += 23;
        }
    }
    return 1;
}
