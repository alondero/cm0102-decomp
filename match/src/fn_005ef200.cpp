#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

HallOfFame *HallOfFame::copy_entry(s32 source)
{
    char text[8];
    for (s32 i = 0; i < 50; i++) ((s8 *)this)[i] = ((s8 *)source)[i];
    for (s32 j = 0; j < 50u; j++) ((s8 *)this)[j + 50] = ((s8 *)source)[j + 50];
    this->field_64 = *(s32 *)(source + 100);
    this->field_68 = *(s32 *)(source + 104);
    this->field_6c = *(s32 *)(source + 108);
    ((T *)((s32)this + 112))->copy_date((u32)text, source + 112);
    return this;
}
