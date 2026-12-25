#include "match.h"
#include "classes.h"
void before() {}

struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0062be00(s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

void T::fn_0062be00(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 frame[6];
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    if (*(s32 *)(self + 40) == 0) {
        v6 = (u32)new fn_0068d020();
        *(s32 *)(self + 40) = v6;
    }
    *(s32 *)(*(s32 *)(self + 40) + 10) = *(s32 *)(*(s32 *)(self + 40) + 2);
    v1 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0();
    if (v1 != 0) {
        do {
            if (*(s32 *)v1 == *(s32 *)a1) {
                if (*(s8 *)(v1 + 4) == *(s8 *)a2) {
                    v3 = *(s8 *)(v1 + 5);
                    v4 = *(s8 *)a3;
                    if (v4 + v3 > 100) {
                        *(s8 *)(v1 + 5) = 100;
                        *(s8 *)a2 = *(s8 *)(v1 + 4);
                        *(s8 *)a3 = *(s8 *)(v1 + 5);
                        return;
                    }
                    *(s8 *)(v1 + 5) = v4 + v3;
                    *(s8 *)a2 = *(s8 *)(v1 + 4);
                    *(s8 *)a3 = *(s8 *)(v1 + 5);
                    return;
                }
                v2 = *(s8 *)a3;
                if (v2 > *(s8 *)(v1 + 5)) {
                    *(s8 *)(v1 + 5) = v2;
                    *(s8 *)(v1 + 4) = *(s8 *)a2;
                }
                *(s8 *)a2 = *(s8 *)(v1 + 4);
                *(s8 *)a3 = *(s8 *)(v1 + 5);
                return;
            }
            v1 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0();
        } while (v1 != 0);
    }
    *(s32 *)(frame + 0) = *(s32 *)a1;
    v5 = *(s8 *)a2;
    *(s8 *)(frame + 5) = *(s8 *)a3;
    *(s8 *)(frame + 4) = v5;
    ((T *)*(s32 *)(self + 40))->fn_0068d0d0((u32)(frame + 0), 6);
}
