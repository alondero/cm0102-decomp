#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {
    s32 fn_0054c8e0(s32, s32);
};

void Media::purge_old_media_entries()
{
    struct Frame {
        char text[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
    } frame;
    char *text_5;
    s32 value;
    s32 offset = 0;
    if (*(s32 *)this != 0) {
        for (s32 i = 0; i < this->entry_count; i = i + 1, offset = offset + 23) {
            if (*(s32 *)(*(s32 *)this + offset + 19) == 3039) {
                s32 value_2 = ((T *)&game_date)->fn_0054c8e0((u32)frame.text_3, random_below(40) + 40);
                text_5 = (char *)*(s32 *)this;
                value = (s32)text_5 + offset;
                *(Words2 *)(s32)frame.text = *(Words2 *)value_2;
                if (date_later((u32)frame.text, value) == 0) {
                    continue;
                }
            } else {
                s32 value_3 = ((T *)&game_date)->fn_0054c8e0((u32)frame.text_4, 100);
                text_5 = (char *)*(s32 *)this;
                *(Words2 *)(s32)frame.text_2 = *(Words2 *)value_3;
                value = (s32)text_5 + offset;
                if (date_later((u32)frame.text_2, value) == 0) {
                    continue;
                }
            }
            memcpy((s32 *)value, (s32 *)(this->entry_count * 23 + (s32)text_5 - 23), 23);
            i--;
            this->entry_count--;
            offset -= 23;
        }
        s32 entry_count = this->entry_count;
        if (entry_count != 0) {
            here::fn_00945333(*(s32 *)this, entry_count, 23, (u32)compare_media_entries);
        }
    }
}
