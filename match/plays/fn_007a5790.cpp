#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct Held8x10t1c { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x4]; Held8x10t1c() {} ~Held8x10t1c() {} };

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2d0c;
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_007ae2a0();
struct T {
    s32 fn_004cf5a0(s32);
    void fn_007a5790();
    s8 fn_007a7310(s32, s32);
    s8 fn_007a8050(s32, s32);
    void fn_007a8510(s32);
};

void T::fn_007a5790()
{
    s32 self = (s32)this;
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    {
    Held8x10t1c o_frame_c;
    Held4 o_frame_0;
    v2 = *(s32 *)g_00ae23bc;
    v1 = v2 + *(s32 *)g_00ae2364 * 110;
    if (v2 < v1) {
        do {
            if (*(s8 *)(v2 + 24) < 30) {
                v9 = *(s32 *)(v2 + 57);
                if (v9 != 0) {
                    v8 = *(s32 *)(v9 + 87);
                    if (v8 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v8 * 4) != 0) {
                        goto L23_l;
                    }
                }
            }
            v6 = *(s32 *)v2;
            if (v6 < *(s32 *)g_00ae2364 - 16 && (s8)(*(s8 *)(v6 * 79 + g_00ae2d0c + 11) & 48) == 0) {
                if (v2 != 0) {
                    v4 = *(s32 *)(self + 8);
                    if (v4 != 0) {
                        v7 = *(s32 *)(self + 4);
                        for (v5 = 0; v5 < v4; v5 = v5 + 1, v7 = v7 + 26) {
                            if (*(s32 *)v7 == v6) {
                                goto L23_l;
                            }
                        }
                    }
                }
                v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v2);
                if (v3 == 0 || *(s8 *)(v3 + 73) == 0) {
                    if (((T *)self)->fn_007a7310(v2, (u32)(u8 *)&o_frame_c) != 0) {
                        ((T *)self)->fn_007a8510((u32)(u8 *)&o_frame_c);
                    } else if (((T *)self)->fn_007a8050(v2, (u32)(u8 *)&o_frame_c) != 0) {
                        ((T *)self)->fn_007a8510((u32)(u8 *)&o_frame_c);
                    }
                }
            }
        L23_l:;
            ;
            v2 = v2 + 110;
        } while (v2 < v1);
    }
    }
    fn_00945333(*(s32 *)(self + 4), *(s32 *)(self + 8), 26, (u32)fn_007ae2a0);
}
