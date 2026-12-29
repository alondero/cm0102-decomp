#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 RbArgentina2::pick_pundit(Club *club, s32 type, s32 nation)
{
    u8 text[4240];
    s32 j;
    Stadium *ground;
    s8 count = 0;
    if ((s8)type == 1 && ((T *)&game_date)->weekday() == 6) {
        type = 7;
    }
    s32 kind = (s8)type;
    switch (kind) {
    case 2:
    case 4:
        ground = club->stadium;
        if (ground != 0 && ground->city != 0) {
            s32 i = 0;
            this->pundits->field_a = this->pundits->field_2;
            if (this->pundits->field_0 > 0) {
                do {
                    s32 pundit = this->pundits->next_item();
                    if (pundit == 0) {
                        break;
                    }
                    if (*(s32 *)(pundit + 203) == club->stadium->city->id) {
                        s8 next_count = count + 1;
                        memcpy((s32 *)((u32)text + count * 212), (s32 *)pundit, 212);
                        count = next_count;
                        if (next_count < 20) {
                            count = next_count;
                        } else {
                            break;
                        }
                    }
                    i++;
                } while (i < this->pundits->field_0);
            } else {
                return -1;
            }
        } else {
            return -1;
        }
        break;
    default:
        j = 0;
        this->field_0->field_a = this->field_0->field_2;
        if (this->field_0->field_0 > 0) {
            do {
                s32 national = this->field_0->next_item();
                if (national == 0) {
                    break;
                }
                if (*(s8 *)(national + 202) == (s8)type && (nation == -1 || *(s32 *)(national + 207) == nation)) {
                    s8 new_count = count + 1;
                    memcpy((s32 *)((u32)text + count * 212), (s32 *)national, 212);
                    count = new_count;
                    if (new_count < 20) {
                        count = new_count;
                    } else {
                        break;
                    }
                }
                j++;
            } while (j < this->field_0->field_0);
        } else {
            return -1;
        }
        break;
    }
    if (count != 0) {
        s32 choice = random_below(count);
        return *(s16 *)((u32)text + choice * 212);
    }
    return -1;
}
