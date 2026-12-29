#include "match.h"

struct Bits3_3 {
    u8 before : 3;
    u8 field : 3;
};
struct T {
    void shift_point_history();  // fn_007e2980
};

#pragma pack(push, 1)
struct E { u8 a[8]; s16 w; u8 x : 3; u8 y : 3; u8 z : 2; u8 c : 3; u8 d : 5; u8 e[2]; };
#pragma pack(pop)

void T::shift_point_history()
{
    E *p = *(E **)((u8 *)this + 11);
    for (s32 i = 0; i < *(s32 *)((u8 *)this + 19); i++, p++) {
        p->x = p->y;
        p->y = p->c;
        p->c = 0;
        p->w = 0;
    }
}
