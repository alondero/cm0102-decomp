#include "match.h"

extern "C" void fn_00944c94(s32);
#pragma pack(push, 1)
struct N { s16 a; s32 b; N *next; void fn_0068d010(); };
#pragma pack(pop)
struct T {
    void fn_0068d010();
    void fn_0068d0d0(s32, s16);
    void fn_0068d2f0(s32);
};

void T::fn_0068d2f0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (*(s32 *)(((s32)this) + 2) != 0) {
        do {
            N *n = (*(N **)(((s32)this) + 2))->next; N *p = *(N **)(((s32)this) + 2);
            if (p != 0) {
                p->fn_0068d010();
                fn_00944c94((s32)p);
            }
            *(N **)(((s32)this) + 2) = n;
        } while (*(N **)(((s32)this) + 2) != 0);
    }
    *(s16 *)((s32)this) = 0;
    *(s32 *)(((s32)this) + 2) = 0;
    *(s32 *)(((s32)this) + 6) = 0;
    *(s32 *)(((s32)this) + 10) = 0;
    v1 = *(s32 *)(a1 + 2);
    *(s32 *)(a1 + 10) = v1;
    while (1) {
        v3 = *(s32 *)(a1 + 10);
        if (v3 == 0) {
            break;
        }
        v2 = *(s32 *)v3;
        *(s32 *)(a1 + 10) = *(s32 *)(v3 + 6);
        if (v2 == 0) {
            break;
        }
        ((T *)((s32)this))->fn_0068d0d0(*(s32 *)v1, *(s16 *)(v1 + 4));
        v1 = *(s32 *)(a1 + 10);
    }
}
