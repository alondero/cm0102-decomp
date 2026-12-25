#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2d0c;
s32 fn_00540a50(s32, s32, s32);
struct T {
    u32 fn_004cf5f0(u32, u32);
};

u32 T::fn_004cf5f0(u32 a1, u32 a2)
{
    s32 self = (s32)this;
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
    v6 = *(s32 *)&a1;
    if (v6 != 0) {
        v8 = *(s32 *)((u8 *)&a1 + 4);
        if (v8 != 0) {
            v5 = *(s32 *)v6;
            if (v5 < *(s32 *)g_00ae2364) {
                v4 = v5 * 79 + g_00ae2d0c;
                v12 = *(s32 *)v4;
                if (v12 >= 0) {
                    v2 = *(s32 *)self;
                    v11 = v12 * 80 + v2;
                    if (v11 != 0) {
                        v10 = *(s32 *)v8;
                        if (*(s32 *)(v11 + 4) == v10) {
                            return v11;
                        }
                        v3 = *(s32 *)(v4 + 4);
                        if (v3 < 0) {
                            v1 = 0;
                        } else {
                            v1 = v3 * 80 + v2;
                            if (v1 != 0 && *(s32 *)(v1 + 4) == v10) {
                                return v1;
                            }
                        }
                        v9 = fn_00540a50(v8, (u32)&a1, 1);
                        if (v9 != 0 && *(s32 *)&a1 == 0) {
                            v8 = v9;
                        }
                        v7 = *(s32 *)v8;
                        if (*(s32 *)(v11 + 4) == v7) {
                            return v11;
                        }
                        if (v1 != 0 && *(s32 *)(v1 + 4) == v7) {
                            return v1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
