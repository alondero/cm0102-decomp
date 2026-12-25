#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
s32 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00757ee0();
struct T {
    s32 fn_0054c8e0(s32, s32);
    void fn_00757c70();
};

void T::fn_00757c70()
{
    u8 whole_frame[32];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v5 = 0;
    if (*(s32 *)self != 0) {
        for (v2 = 0; v2 < *(s32 *)(self + 8); v2 = v2 + 1, v5 = v5 + 23) {
            if (*(s32 *)(*(s32 *)self + v5 + 19) == 3039) {
                v7 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 16)), fn_0090cfc0(40) + 40);
                v3 = *(s32 *)self;
                v4 = v3 + v5;
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)v7;
                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 0)), v4) == 0) {
                    goto L12_l;
                }
            } else {
                v6 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 24)), 100);
                v3 = *(s32 *)self;
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)v6;
                v4 = v3 + v5;
                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), v4) == 0) {
                    goto L12_l;
                }
            }
            memcpy((s32 *)v4, (s32 *)(*(s32 *)(self + 8) * 23 + v3 - 23), 23);
            v2 = v2 - 1;
            *(s32 *)(self + 8) -= 1;
            v5 = v5 - 23;
        L12_l:;
            ;
        }
        v1 = *(s32 *)(self + 8);
        if (v1 != 0) {
            fn_00945333(*(s32 *)self, v1, 23, (u32)fn_00757ee0);
        }
    }
}
