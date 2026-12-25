#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetDeviceCaps(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall CreateFontA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetTextMetricsA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall EndPage(s32);
extern "C" __declspec(dllimport) s32 __stdcall StartPage(s32);
extern "C" __declspec(dllimport) void __stdcall SelectObject(s32, s32);
extern "C" __declspec(dllimport) void __stdcall TextOutA(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall DeleteObject(s32);
extern "C" __declspec(dllimport) s32 __stdcall EndDoc(s32);
extern "C" __declspec(dllimport) s32 __stdcall StartDocA(s32, s32);
extern "C" u8 g_00a827d4[];
extern "C" u8 g_00a827dc[];
extern "C" s32 g_00b67a2c;
s32 __stdcall fn_00944c16(s32);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_0084c830(s32, s32, s16);
};

u32 T::fn_0084c830(s32 a1, s32 a2, s16 a3)
{
    u8 whole_frame[144];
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
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 4) = g_00b67a2c;
    v4 = 0;
    *(s32 *)(*(u8 (*)[68])(whole_frame + 0)) = 66;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 8) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 12) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 20) = 256;
    *(s16 *)((*(u8 (*)[68])(whole_frame + 0)) + 24) = 1;
    *(s16 *)((*(u8 (*)[68])(whole_frame + 0)) + 26) = 1;
    *(s16 *)((*(u8 (*)[68])(whole_frame + 0)) + 28) = 0;
    *(s16 *)((*(u8 (*)[68])(whole_frame + 0)) + 30) = 0;
    *(s16 *)((*(u8 (*)[68])(whole_frame + 0)) + 32) = 1;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 34) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 38) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 42) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 46) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 50) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 54) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 58) = 0;
    *(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 62) = 0;
    v2 = fn_00944c16((u32)(*(u8 (*)[68])(whole_frame + 0)));
    if (v2 != 0) {
        *(s32 *)(*(u8 (*)[20])(whole_frame + 68)) = 20;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 68)) + 4) = (u32)g_00a827dc;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 68)) + 8) = 0;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 68)) + 12) = 0;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 68)) + 16) = 0;
        v1 = StartDocA(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), (u32)(*(u8 (*)[20])(whole_frame + 68)));
        if (v1 > 0) {
            if (a1 != 0) {
                v3 = CreateFontA(0, GetDeviceCaps(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), 8) / a3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (u32)g_00a827d4);
                if (v3 != 0) {
                    if (GetTextMetricsA(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), (u32)(*(u8 (*)[56])(whole_frame + 88))) != 0) {
                        v6 = 0;
                        if (a2 > 0) {
                            v5 = 0;
                            v9 = v3;
                            while (1) {
                                if (v6 != v4) {
                                    v11 = *(s32 *)a1;
                                    if (v11 == v4) {
                                        if (v6 >= a2 - 1) {
                                            if (v11 == v4) {
                                                goto L18_l;
                                            }
                                        } else {
                                            goto L13_l;
                                        }
                                    }
                                    v10 = *(s32 *)(*(u8 (*)[56])(whole_frame + 88)) + v9 - GetDeviceCaps(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), 113) - 1;
                                    if (v10 >= GetDeviceCaps(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), 10)) {
                                        v4 = 0;
                                    } else {
                                        v4 = 0;
                                        goto L18_l;
                                    }
                                }
                            L13_l:;
                                ;
                                if (v5 != v4) {
                                    EndPage(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16));
                                }
                                v5 = StartPage(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16)) > 0;
                                if (v5 != v4) {
                                    SelectObject(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), v3);
                                    v9 = GetDeviceCaps(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), 113);
                                } else {
                                    break;
                                }
                            L18_l:;
                                ;
                                v8 = *(s32 *)a1;
                                if (v8 != v4) {
                                    v7 = strlen((s8 *)v8);
                                    TextOutA(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), GetDeviceCaps(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16), 112), v9, v8, v7);
                                    v9 = v9 + *(s32 *)(*(u8 (*)[56])(whole_frame + 88));
                                    v4 = 0;
                                }
                                v6 = v6 + 1;
                                a1 = a1 + 4;
                                if (v6 >= a2) {
                                    if (v5 != v4) {
                                        EndPage(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16));
                                        break;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    DeleteObject(v3);
                }
            }
            return EndDoc(*(s32 *)((*(u8 (*)[68])(whole_frame + 0)) + 16));
        }
        return v1;
    }
    return v2;
}
