#include "game.h"

s16 TrainingManager::get_coaching_quality(s32 club, s8 duty)
{
    u8 text[24];
    Person *manager;
    s16 total = 0;
    s8 count = 0;
    *(s32 *)text = 0x3f800000;
    *(s32 *)&text[4] = 0x3fb9999a;
    *(s32 *)&text[8] = 0x3fd9999a;
    *(s32 *)&text[12] = 0x3ff33333;
    *(s32 *)&text[16] = 0x40033333;
    *(s32 *)&text[20] = 0x400ccccd;
    if (club == 0) {
        return 0;
    }
    manager = (Person *)*(s32 *)(club + 207);
    if (manager != 0 && *(s32 *)manager >= person_count - 16) {
        s32 coaches = get_manager_coach_block(manager);
        s32 offset = 0;
        for (s32 left = 6; left != 0; left--) {
            if (*(s32 *)(offset + coaches) != -1) {
                s8 rating = *(s8 *)(duty + offset + coaches + 4);
                if (rating != 0) {
                    count++;
                    total += rating;
                }
            }
            offset += 9;
        }
        if (count != 0) {
            total = (s32)((float)total / ((float *)text)[count - 1]);
        }
        s32 value = (s32)((float)total / 0.175);
        return (s16)value < 50 ? 50 : value;
    }
    return 100;
}
