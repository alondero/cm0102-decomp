#include "match.h"
#include "classes.h"
void before() {}

struct fn_0068cfc0 { u8 body[0xe]; fn_0068cfc0(s32, s32); };
struct T {
    u32 fn_0068d0d0(s32, s32);
};

u32 T::fn_0068d0d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (*(s16 *)self == 0) {
        v1 = (u32)new fn_0068cfc0(a1, a2);
        *(s32 *)(self + 2) = v1;
        if (v1 == 0) {
            return v1;
        }
    } else {
        v4 = (u32)new fn_0068cfc0(a1, a2);
        *(s32 *)(*(s32 *)(self + 6) + 6) = v4;
        v2 = *(s32 *)(self + 6);
        v3 = *(s32 *)(v2 + 6);
        if (v3 == 0) {
            return 0;
        }
        *(s32 *)(v3 + 10) = v2;
        v1 = *(s32 *)(*(s32 *)(self + 6) + 6);
    }
    *(s16 *)self += 1;
    *(s32 *)(self + 6) = v1;
    return *(s32 *)v1;
}
