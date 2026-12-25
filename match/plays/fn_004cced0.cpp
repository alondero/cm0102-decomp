#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00de1f54;
s32 fn_00540a50(s32, s32, s32);
struct T {
    u32 fn_004cced0(s32, s32);
    s32 fn_0054c5b0(s32, s32);
    void fn_008e3db0(s32, s32, s32, s32);
};

u32 T::fn_004cced0(s32 a1, s32 a2)
{
    u8 whole_frame[32];
    s32 self = (s32)this;



    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 != 0) {
        v1 = fn_00540a50(a1, (u32)&(*(s32 *)(whole_frame + 4)), 1);
        if (v1 != 0 && *&(*(s32 *)(whole_frame + 4)) == 0) {
            return v1;
        }
        v2 = 0;
        do {
            if (v2 == 1) {
                a1 = v1;
            }
            if (a1 != 0) {
                v8 = a1 + 215;
                v3 = 50;
                do {
                    v7 = *(s32 *)v8;
                    if (v7 != 0) {
                        v10 = *(s32 *)g_00ae2364;
                        v6 = *(s32 *)v7;
                        if (v6 < v10 && v7 != 0 && v6 < v10) {
                            v5 = *(s32 *)(v6 * 79 + g_00ae2d0c);
                            if (v5 >= 0) {
                                v4 = v5 * 80 + *(s32 *)self;
                                if (v4 != 0 && *(s32 *)(v4 + 4) == *(s32 *)a1 && *(s8 *)(v4 + 28) == 1) {
                                    v9 = v4 + 37;
                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 16)) = *(Words2 *)g_00ae2c90;
                                    if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 16)), ((T *)v9)->fn_0054c5b0((u32)(*(u8 (*)[8])(whole_frame + 24)), 45)) == 0) {
                                        *(s8 *)(v4 + 28) = 2;
                                        ((T *)g_00de1f54)->fn_008e3db0(*(s32 *)v8, a2, 0, v4);
                                    }
                                }
                            }
                        }
                    }
                    v8 = v8 + 4;
                    v3 = v3 - 1;
                } while (v3 != 0);
            }
            v2 = v2 + 1;
        } while (v2 < 2);
        return v1;
    }
    return a1;
}
