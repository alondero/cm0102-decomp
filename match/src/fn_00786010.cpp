#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

NewsObject2 *NewsObject2::copy_from(NewsObject2 *other)
{
    s32 self = (s32)this;
    char text[8];
    *(s32 *)self = *(s32 *)other;
    *(s8 *)(self + 4) = other->field_4;
    for (s32 i = 0; i < 50; i++) {
        *(s32 *)(self + i * 4 + 5) = *(s32 *)((s32)other + i * 4 + 5);
    }
    ((T *)(self + 205))->copy_date((u32)text, (s32)&other->field_cd);
    *(s8 *)(self + 213) = other->field_d5;
    *(s32 *)(self + 214) = other->news_id;
    *(s32 *)(self + 218) = other->is_read;
    *(s8 *)(self + 222) = other->field_de;
    return (NewsObject2 *)self;
}
