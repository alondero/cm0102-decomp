#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}
struct Held4td { u8 gap[0x4]; Date date; u8 rest[0x1]; Held4td() {} ~Held4td() {} };

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a3c;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b63d28;
s8 fn_00544410(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_00419840(s32, s32, s32);
    s32 fn_0041a360(s32);
    void fn_0041a630(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_005a5980(s32, s32, s32);
    void fn_0062bd10(s32, s32, s32);
    s64 fn_0062c590(s32, s32);
    void fn_0068d0d0(s32, s32);
};

s32 T::fn_0041a360(s32 a1)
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
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    Held4td o_frame_8;
    if (a1 != 0) {
        v1 = *(s32 *)(a1 + 97);
        if (v1 != 0) {
            v1 = *(s32 *)a1;
            if (v1 < *(s32 *)g_00ae2364) {
                v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                *(s32 *)g_00ae1080 = v1;
                if (v1 != 0) {
                    v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581;
                    if (v1 != 0) {
                        v6 = *(s32 *)a1;
                        if ((s8)(*(s8 *)(v6 + *(s32 *)(self + 12)) & 2) == 0) {
                            v15 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                            if (v15 != 0 && *(s8 *)(v15 + 68) <= -100) {
                                if ((*(s32 *)(v15 + 69) & 0x2000) != 0 && fn_0090cfc0(*(s8 *)(a1 + 91) + 10) == 0) {
                                    v16 = fn_0090cfc0(*(s8 *)(a1 + 89) + 10);
                                    if (v16 == 0) {
                                        return ((T *)self)->fn_00419840(a1, v16, v16);
                                    }
                                }
                                if ((*(s32 *)(v15 + 69) & 2048) != 0 && fn_0090cfc0(*(s8 *)(a1 + 91) + 10) == 0) {
                                    v14 = fn_0090cfc0(*(s8 *)(a1 + 89) + 10);
                                    if (v14 == 0) {
                                        return ((T *)self)->fn_00419840(a1, v14, v14);
                                    }
                                }
                            }
                            *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) = *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) | 2;
                            v12 = club_of(a1);
                            ((T *)self)->fn_0041a630(a1, v12);
                            v11 = *(s32 *)a1 * 79 + g_00ae2d0c + 10;
                            *(s8 *)v11 += fn_0090cfc0(10);
                            v10 = ((T *)g_00b63d28)->fn_0062c590(a1, 0);
                            v9 = -((u16)*(s8 *)(*(s32 *)(a1 + 97) + 52) * 25) + 525;
                            v8 = fn_0090cfc0((s16)v9);
                            ((T *)g_00b63d28)->fn_0062bd10(a1, (s32)v10 - v9 - v8 - 100, 0);
                            NEVER_SET(o_frame_8.rest[0], 0x90);
                            *(s32 *)&o_frame_8 = *(s32 *)a1;
                            ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)g_00ae2c90);
                            ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(u8 *)&o_frame_8, 13);
                            v5 = fn_00600a50(v1, 0, 1, 0, 0);
                            if (v5 == 0) {
                                v4 = *(s32 *)(v1 + 207);
                                if (v4 != 0) {
                                    v3 = *(s32 *)(v4 + 105);
                                    if (v3 != 0) {
                                        v2 = fn_0090cfc0(*(s8 *)(v3 + 20));
                                        if (v2 != 0) {
                                            v7 = fn_0090cfc0(fn_00544410(*(s32 *)(*(s32 *)(v1 + 207) + 105), *(s8 *)(*(s32 *)(*(s32 *)(v1 + 207) + 105) + 25)));
                                            if (v7 > fn_0090cfc0(5)) {
                                                v1 = ((T *)g_00ae2a3c)->fn_005a5980(a1, 1, 1);
                                            } else {
                                                v1 = ((T *)g_00ae2a3c)->fn_005a5980(a1, 2, 1);
                                            }
                                        } else {
                                            v1 = v2;
                                        }
                                    } else {
                                        v1 = v3;
                                    }
                                } else {
                                    v1 = v4;
                                }
                            } else {
                                v1 = v5;
                            }
                        } else {
                            v1 = v6;
                        }
                    }
                }
            }
        }
    }
    return v1;
}
