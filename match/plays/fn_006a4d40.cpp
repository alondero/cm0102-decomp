#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_00a0abe8[];
extern "C" u8 g_00a0ac00[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
s32 fn_0053b900(s32);
void fn_0053dba0(s32, s32, s32, u8);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00945a60(s32, s32);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    void fn_00690d80(s32, s32, s32, s32);
    s8 fn_00693850(s32, s32, s32);
    u32 fn_006a4d40(s32, s32, s32);
    s32 fn_00785830(s8);
};

u32 T::fn_006a4d40(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_27e4[60];
    u8 local_27a8[152];
    u8 local_1388[1500];
    u8 local_dac[3500];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v4 = 0;
    *(s32 *)local_27e4 = -1;
    *(s32 *)(local_27e4 + 4) = -1;
    *(s32 *)(local_27e4 + 8) = -1;
    *(s32 *)(local_27e4 + 12) = -1;
    *(s32 *)(local_27e4 + 16) = -1;
    *(s32 *)(local_27e4 + 20) = -1;
    *(s32 *)(local_27e4 + 24) = -1;
    *(s32 *)(local_27e4 + 28) = -1;
    *(s32 *)(local_27e4 + 32) = -1;
    *(s32 *)(local_27e4 + 36) = -1;
    *(s32 *)(local_27e4 + 40) = -1;
    *(s32 *)(local_27e4 + 44) = -1;
    *(s32 *)(local_27e4 + 48) = -1;
    *(s32 *)(local_27e4 + 52) = -1;
    *(s32 *)(local_27e4 + 56) = -1;
    v3 = ((T *)a1)->fn_00785830(0);
    v9 = ((T *)a1)->fn_00785830(1);
    {
        u8 local_2710[5000];
        if (a2 == 0) {
            if (fn_0053b900(v3 * 581 + *(s32 *)g_00ae23b4) != 0) {
                {
                    fn_0066f4e0((u32)local_2710, (u32)g_00a0ac00);
                }
            } else {
                {
                    fn_0066f4e0((u32)local_2710, (u32)g_00a0abe8);
                }
            }
        } else {
            v8 = v3 * 581 + *(s32 *)g_00ae23b4;
            ((T *)self)->fn_00690d80(v8, v9, (u32)local_dac, 0x1388);
            v5 = ((T *)self)->fn_00693850((u32)local_1388, v8, (u32)local_27e4);
            v4 = v5;
            if (v5 != 0) {
                {
                    fn_00944c9f((u32)local_2710, (u32)g_00991948, (u32)local_dac, (u32)local_1388);
                }
            } else {
                {
                    fn_00944c9f((u32)local_2710, (u32)g_00991944, (u32)local_dac);
                }
            }
        }
        v2 = v3 * 581;
        {
            ((T *)a3)->fn_004ae660((u32)local_2710);
            if (v4 != 0 && v4 > 0) {
                v6 = (u32)local_27e4;
                do {
                    v7 = *(s32 *)v6;
                    if (v7 != -1) {
                        fn_0053dba0(*(s32 *)g_00ae23bc + v7 * 110, (u32)local_27a8, 150, 1);
                        if (fn_00945a60((u32)local_2710, (u32)local_27a8) != 0) {
                            ((T *)a3)->fn_004ae8a0((u32)local_27a8, 2011, *(s32 *)g_00ae23bc + *(s32 *)v6 * 110);
                        }
                    }
                    v6 = v6 + 4;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            v1 = fn_00945a60((u32)local_2710, v2 + *(s32 *)g_00ae23b4 + 4);
        }
    }
    if (v1 != 0) {
        return ((T *)a3)->fn_004ae8a0(v2 + *(s32 *)g_00ae23b4 + 4, 2005, v2 + *(s32 *)g_00ae23b4);
    }
    return v1;
}
