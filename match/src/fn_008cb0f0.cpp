#include "match.h"

extern "C" u8 g_00ad9dac[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a38[];
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008e54d0();
struct T {
    void fn_00448ad0(s32, s32, s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    void fn_00599800(__int64);
    void fn_00599890(__int64);
    s32 fn_005a0590(s32);
    s32 fn_0068d1b0();
    void fn_008cb0f0(s32, s32);
    void fn_008db3a0(s32, s32, s32, s32);
};

void T::fn_008cb0f0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    if (club_of(a1) != 0) {
        *(s32 *)(local_10 + 9) = *(s32 *)a1;
        v19 = club_of(a1);
        *(s32 *)(local_10 + 1) = *(s32 *)v19;
        v6 = fn_00946464((u32)local_10, *(s32 *)(self + 2176), *(s32 *)(self + 2184), 13, (u32)fn_008e54d0);
        if (v6 != 0) {
            if (*(s32 *)a1 == *(s32 *)(a2 + 12)) {
                v16 = *(s32 *)(a2 + 4);
                v4 = *(s32 *)(a2 + 27);
                if (v16 != 0) {
                    *(s32 *)(v16 + 10) = *(s32 *)(v16 + 2);
                    v5 = ((T *)*(s32 *)(a2 + 4))->fn_0068d1b0();
                    if (v5 != 0) {
                        do {
                            v4 = v4 + *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v5 * 110 + 82);
                            v5 = ((T *)*(s32 *)(a2 + 4))->fn_0068d1b0();
                        } while (v5 != 0);
                    }
                }
                v13 = 1;
            } else {
                v14 = club_of(a1);
                v4 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v14, 0, -1, 0);
                v13 = 0;
            }
            v3 = *(s8 *)v6 * v4 / 100;
            if (v3 >= 1000) {
                ((T *)self)->fn_008db3a0(v6, v3, a2, v13);
                v7 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + *(s32 *)(v6 + 5) * 581);
                v11 = club_of(a1);
                v1 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(v11);
                v9 = club_of(a1);
                ((T *)*(s32 *)g_00ad9dac)->fn_00448ad0(v3, v9, *(s32 *)g_00ae23b4 + *(s32 *)(v6 + 5) * 581);
                ((T *)v7)->fn_00599800(v3);
                ((T *)v1)->fn_00599890(v3);
            }
        }
    }
}
