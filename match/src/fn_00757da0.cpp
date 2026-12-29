#include "game.h"
struct T {
    u32 find_media_entry(s32, s32, s32, s16, s32);  // fn_00757da0
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 T::find_media_entry(s32 person, s32 club, s32 kind, s16 topic, s32 since)
{
    s32 *self = (s32 *)this;
    char text[8];
    u8 text_2[24];
    s32 value;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 i;
    s32 unused_4;
    ((Date *)text_2)->init_default_date_2();
    if (kind == 3039) {
        for (i = 0; i < self[2]; i++) {
            if (*(s32 *)(*self + 12 + i * 23 + 7) == 3039 && *(s32 *)(*self + 12 + i * 23) == ((Club *)club)->id && *(s16 *)(*self + 12 + i * 23 + 5) == topic) {
                goto L16_l;
            }
        }
    } else {
        if (person != 0) {
            *(s32 *)&text_2[8] = ((Person *)person)->id;
        } else {
            *(s32 *)&text_2[8] = -1;
        }
        *(s32 *)&text_2[12] = ((Club *)club)->id;
        *(s32 *)&text_2[19] = kind;
        *(s16 *)&text_2[17] = topic;
        value = here::fn_00946464((u32)text_2, *self, self[2], 23, (u32)compare_media_entries);
        if (value != 0) {
            if (since == 0) {
                goto L16_l;
            }
            *(Words2 *)text = *(Words2 *)since;
            if (date_later((u32)text, value) == 0) {
                goto L16_l;
            }
        }
    }
    return 0;
L16_l:;
    ;
    return 1;
}
