#include "game.h"

u16 Media::find_person_media_topic(Person *person)
{
    char *entries;
    s32 value;
    if (person != 0 && person->club != 0) {
        s32 count = this->entry_count;
        s32 i = 0;
        if (count > 0) {
            entries = (char *)*(s32 *)this;
            s32 value_2 = *(s32 *)person;
            s32 value_3 = (s32)(entries + 17);
            do {
                if (*(s32 *)(value_3 - 9) == value_2 && *(s8 *)g_00a17be0 != -1) {
                    s16 value_4 = *(s16 *)value_3;
                    s32 value_5 = (u32)g_00a17be0;
                    do {
                        value = value_5 + 1;
                        if (value_4 == *(s8 *)value_5) {
                            return *(s16 *)(i * 23 + (s32)entries + 17);
                        }
                        value_5 = value;
                    } while (*(s8 *)value != -1);
                }
                i++;
                value_3 += 23;
            } while (i < count);
        }
    }
    return 0;
}
