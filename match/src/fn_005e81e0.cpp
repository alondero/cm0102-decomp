#include "match.h"

extern "C" u8 g_009671bc[];
extern "C" u8 g_009671c0[];
extern "C" u8 g_009671c8[];
extern "C" u8 g_009cd804[];
extern "C" u8 g_00aebe1c[];
extern "C" u8 g_00aebe20[];
extern "C" u8 g_00aebe24[];

void fn_005e81e0()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v7 = *(s32 *)g_009cd804;
    switch (v7) {
    case 2:
        v4 = (*(s32 (**)())g_009671c8)();
        if (v4 != *(s32 *)g_00aebe20) {
            v10 = *(s32 *)g_009671c0;
            ((void (__stdcall *)(s32))v10)(0);
            (*(void (__stdcall **)(s32))g_009671bc)(*(s32 *)g_00aebe20);
            ((s32 (__stdcall *)(s32))v10)(1);
            return;
        }
        break;
    case 1:
        v3 = (*(s32 (**)())g_009671c8)();
        if (v3 != *(s32 *)g_00aebe1c) {
            v9 = *(s32 *)g_009671c0;
            ((void (__stdcall *)(s32))v9)(0);
            (*(void (__stdcall **)(s32))g_009671bc)(*(s32 *)g_00aebe1c);
            ((s32 (__stdcall *)(s32))v9)(1);
            return;
        }
        v3;
        return;
    case 0:
        v2 = (*(s32 (**)())g_009671c8)();
        if (v2 != *(s32 *)g_00aebe24) {
            v8 = *(s32 *)g_009671c0;
            ((void (__stdcall *)(s32))v8)(0);
            (*(void (__stdcall **)(s32))g_009671bc)(*(s32 *)g_00aebe24);
            v1 = ((s32 (__stdcall *)(s32))v8)(1);
            v1;
            return;
        }
        v2;
        return;
    }
}
