#include "match.h"

#pragma pack(push, 1)
struct E { s8 a; s32 b; };
struct R { E e[5]; u8 pad[4]; };
struct T {
    u8 p[20];
    R *rows;
    void fn_0055cb20(s32 a1, s8 a2, s8 a3, s32 a4);
};
#pragma pack(pop)

void T::fn_0055cb20(s32 a1, s8 a2, s8 a3, s32 a4)
{
    rows[a1].e[a2].a = a3;
    rows[a1].e[a2].b = a4;
}
