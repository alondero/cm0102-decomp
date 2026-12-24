#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00de1f54[];
s32 fn_00540a50(s32, s32, s32);
inline s32 id_of(s32 *p) { return p != 0 ? *p : -1; }
struct T {
    void fn_004cd030(s32, s32);
    void fn_008e3db0(s32, s32, s8, s32);
};

void T::fn_004cd030(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_c;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 != 0) {
        v9 = fn_00540a50(a1, (u32)&local_c, 1);
        if (v9 == 0 || *&local_c != 0) {
            v10 = *(s32 *)g_00ae2364;
            v1 = 0;
            v8 = v9;
            do {
                if (v1 == 1) {
                    a1 = v8;
                }
                if (a1 != 0) {
                    v7 = a1 + 215;
                    v2 = 0;
                    do {
                        v6 = *(s32 *)(v7 + v2 * 4);
                        if (v6 != 0 && *(s32 *)v6 < v10) {
                            if ((*(s32 *)(v7 + v2 * 4)) != 0 && (v5 = *(s32 *)(*(s32 *)(v7 + v2 * 4))) < v10) {
                                v4 = *(s32 *)(v5 * 79 + *(s32 *)g_00ae2d0c);
                                if (v4 >= 0) {
                                    v3 = v4 * 80 + *(s32 *)self;
                                    if (v3 != 0 && *(s32 *)(v3 + 4) == *(s32 *)a1 && *(s8 *)(v3 + 31) == 1) {
                                        *(s8 *)(v3 + 31) = 2;
                                        ((T *)*(s32 *)g_00de1f54)->fn_008e3db0(*(s32 *)(v7 + v2 * 4), a2, 3, v3);
                                        v10 = *(s32 *)g_00ae2364;
                                    }
                                }
                            }
                        }
                        v2 = v2 + 1;
                    } while (v2 < 50);
                    v8 = v9;
                }
                v1 = v1 + 1;
            } while (v1 < 2);
        }
    }
}
