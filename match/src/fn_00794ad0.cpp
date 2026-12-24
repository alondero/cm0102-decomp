#include "match.h"
#include "classes.h"

extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_00794ad0(s32);
    void fn_00794be0(s32);
};

u32 T::fn_00794ad0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = 16;
    v4 = self;
    do {
        v2 = 2;
        do {
            v3 = (u32)new fn_0068d020();
            *(s32 *)v4 = v3;
            v4 = v4 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = v1 - 1;
    } while (v1 != 0);
    if (a1 != 0 && abs(*(s32 *)g_00dd7110) > 0x3e032) {
        ((T *)self)->fn_00794be0(a1);
    }
    return self;
}
