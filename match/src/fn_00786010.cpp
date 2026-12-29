#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

NewsObject2 *NewsObject2::copy_from(NewsObject2 *other)
{
    NewsObject2 *self = this;
    char text[8];
    self->field_0 = other->field_0;
    self->field_4 = other->field_4;
    for (s32 i = 0; i < 50; i++) {
        *(s32 *)((s32)self + i * 4 + 5) = *(s32 *)((s32)other + i * 4 + 5);
    }
    ((T *)&self->field_cd)->copy_date((u32)text, (s32)&other->field_cd);
    self->field_d5 = other->field_d5;
    self->news_id = other->news_id;
    self->is_read = other->is_read;
    self->field_de = other->field_de;
    return self;
}
