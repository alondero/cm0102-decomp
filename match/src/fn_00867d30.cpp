#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1010[];
extern "C" u8 g_00ae1014[];
extern "C" u8 g_00ae1030[];
extern "C" u8 g_00ae1034[];
extern "C" u8 g_00ae1040[];
extern "C" u8 g_00ae1044[];
extern "C" u8 g_00ae1048[];
extern "C" u8 g_00ae104c[];
extern "C" u8 g_00ae1058[];
extern "C" u8 g_00ae105c[];
extern "C" u8 g_00ae1060[];
extern "C" u8 g_00ae1064[];
extern "C" u8 g_00ae1090[];
extern "C" u8 g_00ae1094[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_004a7f20(s32, s32);
    u8 fn_00867d30();
};

u8 T::fn_00867d30()
{
    s32 self = (s32)this;
    s32 v1;
    if (((Bits0_6 *)(self + 53))->field == 1) {
        return 14;
    }
    v1 = self + 45;
    if (((T *)v1)->fn_00456740(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) == 0) {
        return 14;
    }
    if (((Bits0_6 *)(self + 53))->field != 2) {
        return 0;
    }
    if (((T *)v1)->fn_00456740(*(s32 *)g_00ae1090, *(s32 *)g_00ae1094) != 0) {
        return 0;
    }
    if (((T *)v1)->fn_00456740(*(s32 *)g_00ae1010, *(s32 *)g_00ae1014) != 0) {
        if (((T *)v1)->fn_00456740(*(s32 *)g_00ae1060, *(s32 *)g_00ae1064) != 0) {
            if (((T *)v1)->fn_00456740(*(s32 *)g_00ae1040, *(s32 *)g_00ae1044) != 0) {
                if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1090, *(s32 *)g_00ae1094) != 0) {
                    return 1;
                }
                return 2;
            }
            if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1040, *(s32 *)g_00ae1044) != 0) {
                return 3;
            }
            return 4;
        }
        if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1060, *(s32 *)g_00ae1064) != 0) {
            return 5;
        }
        return 6;
    }
    if (((T *)v1)->fn_00456740(*(s32 *)g_00ae1030, *(s32 *)g_00ae1034) != 0) {
        if (((T *)v1)->fn_00456740(*(s32 *)g_00ae1058, *(s32 *)g_00ae105c) != 0) {
            if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1010, *(s32 *)g_00ae1014) != 0) {
                return 7;
            }
            return 8;
        }
        if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1058, *(s32 *)g_00ae105c) != 0) {
            return 9;
        }
        return 10;
    }
    if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1030, *(s32 *)g_00ae1034) != 0) {
        return 11;
    }
    if (((T *)v1)->fn_004a7f20(*(s32 *)g_00ae1048, *(s32 *)g_00ae104c) == 0) {
        return 12;
    }
    return 13;
}
