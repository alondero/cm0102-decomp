#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009d0120[];
extern "C" u8 g_009d0124[];
extern "C" u8 g_009d0128[];
extern "C" u8 g_009d012c[];
extern "C" u8 g_009d0130[];
extern "C" u8 g_009d0134[];
extern "C" u8 g_009d0138[];
extern "C" u8 g_009d013c[];
extern "C" u8 g_009d0140[];
extern "C" u8 g_009d0144[];
extern "C" u8 g_009d0148[];
extern "C" u8 g_009d014c[];
extern "C" u8 g_009d0150[];
extern "C" u8 g_009d0154[];
extern "C" u8 g_009d0158[];
extern "C" u8 g_009d015c[];
extern "C" u8 g_009d0160[];
extern "C" u8 g_009d0164[];
extern "C" u8 g_009d0168[];
extern "C" u8 g_009d016c[];
extern "C" u8 g_009d0170[];
extern "C" u8 g_009d0174[];
extern "C" u8 g_009d0178[];
extern "C" u8 g_009d017c[];
extern "C" u8 g_009d0180[];
extern "C" u8 g_009d0184[];
extern "C" u8 g_009d0188[];
extern "C" u8 g_009d018c[];
extern "C" u8 g_009d0190[];
extern "C" u8 g_009d0194[];
extern "C" u8 g_009d0198[];
extern "C" u8 g_009d019c[];
extern "C" u8 g_009d01a0[];
extern "C" u8 g_009d0254[];
extern "C" u8 g_009d0258[];
extern "C" u8 g_009d02a4[];
extern "C" u8 g_009d02a8[];
extern "C" u8 g_009d02ac[];
extern "C" u8 g_009d02b0[];
extern "C" u8 g_009d02b4[];
extern "C" u8 g_009d02b8[];
extern "C" u8 g_009d02bc[];
extern "C" u8 g_009d02c0[];
extern "C" u8 g_009d02c4[];
extern "C" u8 g_009d02c8[];
extern "C" u8 g_009d02cc[];
extern "C" u8 g_009d02d0[];
extern "C" u8 g_009d02d4[];
extern "C" u8 g_009d02d8[];
extern "C" u8 g_009d02dc[];
extern "C" u8 g_009d02e0[];
extern "C" u8 g_009d02e4[];
extern "C" u8 g_009d0328[];
extern "C" u8 g_009d03ac[];
extern "C" u8 g_009d03b0[];
extern "C" u8 g_009d03b4[];
extern "C" u8 g_009d03b8[];
extern "C" u8 g_009d03bc[];
extern "C" u8 g_009d03c0[];
extern "C" u8 g_009d03c4[];
extern "C" u8 g_009d03c8[];
extern "C" u8 g_009d03d4[];
extern "C" u8 g_009d03d8[];
extern "C" u8 g_009d03dc[];
extern "C" u8 g_009d03e0[];
extern "C" u8 g_009d03e4[];
extern "C" u8 g_009d03e8[];
extern "C" u8 g_009d03ec[];
extern "C" u8 g_009d03f0[];
extern "C" u8 g_009d03f4[];
extern "C" u8 g_009d03f8[];
extern "C" u8 g_009d03fc[];
extern "C" u8 g_009d0400[];
extern "C" u8 g_009d0404[];
extern "C" u8 g_009d0408[];
extern "C" u8 g_009d040c[];
extern "C" u8 g_009d0410[];
extern "C" u8 g_009d0414[];
extern "C" u8 g_009d0418[];
extern "C" u8 g_009d041c[];
extern "C" u8 g_009d0440[];
extern "C" u8 g_009d0444[];
extern "C" u8 g_009d0448[];
extern "C" u8 g_009d044c[];
extern "C" u8 g_009d0450[];
extern "C" u8 g_009d0454[];
extern "C" u8 g_009d0458[];
extern "C" u8 g_009d045c[];
extern "C" u8 g_009d0460[];
extern "C" u8 g_009d0464[];
extern "C" u8 g_009d0468[];
extern "C" u8 g_009d046c[];
extern "C" u8 g_009d0470[];
extern "C" u8 g_009d0474[];
extern "C" u8 g_009d0478[];
extern "C" u8 g_009d047c[];
extern "C" u8 g_009d0480[];
extern "C" u8 g_009d0484[];
extern "C" u8 g_009d0488[];
extern "C" u8 g_009d048c[];
extern "C" u8 g_009d0490[];
extern "C" u8 g_009d0494[];
extern "C" u8 g_009d0498[];
extern "C" u8 g_009d049c[];
extern "C" u8 g_009d04a0[];
extern "C" u8 g_009d04a4[];
extern "C" u8 g_009d04a8[];
extern "C" u8 g_009d04ac[];
extern "C" u8 g_009d04b0[];
extern "C" u8 g_009d04b4[];
extern "C" u8 g_009d04b8[];
extern "C" u8 g_009d04bc[];
extern "C" u8 g_009d04c0[];
extern "C" u8 g_009d04c4[];
extern "C" u8 g_009d04c8[];
extern "C" u8 g_009d04cc[];
extern "C" u8 g_009d04d0[];
extern "C" u8 g_009d04d4[];
extern "C" u8 g_009d04d8[];
extern "C" u8 g_009d04dc[];
extern "C" u8 g_009d04e0[];
extern "C" u8 g_009d04e4[];
extern "C" u8 g_009d04e8[];
extern "C" u8 g_009d04ec[];
extern "C" u8 g_009d04f0[];
extern "C" u8 g_009d04f4[];
extern "C" u8 g_009d04f8[];
extern "C" u8 g_009d04fc[];
extern "C" u8 g_009d0500[];
extern "C" u8 g_009d0504[];
extern "C" u8 g_009d0508[];
extern "C" u8 g_009d050c[];
extern "C" u8 g_009d0510[];
extern "C" u8 g_009d0514[];
extern "C" u8 g_009d0518[];
extern "C" u8 g_009d051c[];
extern "C" u8 g_009d0520[];
extern "C" u8 g_009d0524[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c9c[];
extern "C" u8 g_00b63ca0[];
extern "C" u8 g_00b63ca4[];
extern "C" u8 g_00b63ca8[];
extern "C" u8 g_00b63cac[];
extern "C" u8 g_00b63cb0[];
extern "C" u8 g_00b63cb4[];
extern "C" u8 g_00b63cb8[];
extern "C" u8 g_00b63cbc[];
extern "C" u8 g_00b63cc0[];
extern "C" u8 g_00b63cc4[];
extern "C" u8 g_00b63cc8[];
extern "C" u8 g_00b63ccc[];
extern "C" u8 g_00b63cd0[];
extern "C" u8 g_00b63cd4[];
extern "C" u8 g_00b63cd8[];
extern "C" u8 g_00b63cdc[];
extern "C" u8 g_00b63ce0[];
extern "C" u8 g_00b63ce4[];
extern "C" u8 g_00b63ce8[];
extern "C" u8 g_00b63cec[];
extern "C" u8 g_00b63cf0[];
extern "C" u8 g_00b63cf4[];
extern "C" u8 g_00b63cf8[];
extern "C" u8 g_00b63cfc[];
extern "C" u8 g_00b63d00[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_00540a50(s32 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x43c9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = *(s32 *)(a1 + 83);
    if (v6 == 0) {
        return v6;
    }
    if (a3 != 0 && *(s8 *)(a1 + 580) == 0) {
        return 0;
    }
    v5 = *(s32 *)v6;
    if (v5 != *(s32 *)g_009cf488 && v5 != *(s32 *)g_009cf314 && v5 != *(s32 *)g_009cf434) {
        return 0;
    }
    v4 = *(s32 *)a1;
    if (v4 != *(s32 *)g_009d012c && v4 != *(s32 *)g_009d0120 && v4 != *(s32 *)g_009d0138 && v4 != *(s32 *)g_009d0140 && v4 != *(s32 *)g_009d0148 && v4 != *(s32 *)g_009d0150 && v4 != *(s32 *)g_009d0158 && v4 != *(s32 *)g_009d0160 && v4 != *(s32 *)g_009d0168 && v4 != *(s32 *)g_009d0170 && v4 != *(s32 *)g_009d0178 && v4 != *(s32 *)g_009d0180 && v4 != *(s32 *)g_009d0188 && v4 != *(s32 *)g_009d0190 && v4 != *(s32 *)g_009d0198 && v4 != *(s32 *)g_009d0128 && v4 != *(s32 *)g_009d0254 && v4 != *(s32 *)g_009d02e4 && v4 != *(s32 *)g_009d03ac && v4 != *(s32 *)g_009d03b4 && v4 != *(s32 *)g_009d03bc && v4 != *(s32 *)g_009d03c4 && v4 != *(s32 *)g_009d0124 && v4 != *(s32 *)g_009d03d8 && v4 != *(s32 *)g_009d03e0 && v4 != *(s32 *)g_009d03e8 && v4 != *(s32 *)g_009d03f0 && v4 != *(s32 *)g_009d03f8 && v4 != *(s32 *)g_009d0400 && v4 != *(s32 *)g_009d0408 && v4 != *(s32 *)g_009d0410 && v4 != *(s32 *)g_009d0418 && v4 != *(s32 *)g_00b63cdc && v4 != *(s32 *)g_00b63cbc && v4 != *(s32 *)g_00b63ce8 && v4 != *(s32 *)g_00b63cd8 && v4 != *(s32 *)g_00b63cb4 && v4 != *(s32 *)g_00b63cd4 && v4 != *(s32 *)g_00b63ce4 && v4 != *(s32 *)g_00b63cf0 && v4 != *(s32 *)g_00b63cc0 && v4 != *(s32 *)g_00b63cc8 && v4 != *(s32 *)g_00b63ce0 && v4 != *(s32 *)g_00b63cc4 && v4 != *(s32 *)g_00b63cfc && v4 != *(s32 *)g_009d02a4 && v4 != *(s32 *)g_009d02ac && v4 != *(s32 *)g_009d02b4 && v4 != *(s32 *)g_009d02bc && v4 != *(s32 *)g_009d02c4 && v4 != *(s32 *)g_009d02cc && v4 != *(s32 *)g_009d02d4 && v4 != *(s32 *)g_009d02dc && v4 != *(s32 *)g_009d0440 && v4 != *(s32 *)g_009d0448 && v4 != *(s32 *)g_009d0450 && v4 != *(s32 *)g_009d0458 && v4 != *(s32 *)g_009d0460 && v4 != *(s32 *)g_009d0468 && v4 != *(s32 *)g_009d0470 && v4 != *(s32 *)g_009d0478 && v4 != *(s32 *)g_009d0480 && v4 != *(s32 *)g_009d0488 && v4 != *(s32 *)g_009d0490 && v4 != *(s32 *)g_009d0498 && v4 != *(s32 *)g_009d04a0 && v4 != *(s32 *)g_009d04a8 && v4 != *(s32 *)g_009d04b0 && v4 != *(s32 *)g_009d04b8 && v4 != *(s32 *)g_009d04c0 && v4 != *(s32 *)g_009d04c8 && v4 != *(s32 *)g_009d04d0 && v4 != *(s32 *)g_009d04d8 && v4 != *(s32 *)g_009d04e0 && v4 != *(s32 *)g_009d04e8 && v4 != *(s32 *)g_009d04f0 && v4 != *(s32 *)g_009d04f8 && v4 != *(s32 *)g_009d0500 && v4 != *(s32 *)g_009d0508 && v4 != *(s32 *)g_009d0510 && v4 != *(s32 *)g_009d0518 && v4 != *(s32 *)g_009d0520) {
        if (v4 != *(s32 *)g_009d0130 && v4 != *(s32 *)g_009d0134 && v4 != *(s32 *)g_009d013c && v4 != *(s32 *)g_009d0144 && v4 != *(s32 *)g_009d014c && v4 != *(s32 *)g_009d0154 && v4 != *(s32 *)g_009d015c && v4 != *(s32 *)g_009d0164 && v4 != *(s32 *)g_009d016c && v4 != *(s32 *)g_009d0174 && v4 != *(s32 *)g_009d017c && v4 != *(s32 *)g_009d0184 && v4 != *(s32 *)g_009d018c && v4 != *(s32 *)g_009d0194 && v4 != *(s32 *)g_009d019c && v4 != *(s32 *)g_009d01a0 && v4 != *(s32 *)g_009d0258 && v4 != *(s32 *)g_009d0328 && v4 != *(s32 *)g_009d03b0 && v4 != *(s32 *)g_009d03b8 && v4 != *(s32 *)g_009d03c0 && v4 != *(s32 *)g_009d03c8 && v4 != *(s32 *)g_009d03d4 && v4 != *(s32 *)g_009d03dc && v4 != *(s32 *)g_009d03e4 && v4 != *(s32 *)g_009d03ec && v4 != *(s32 *)g_009d03f4 && v4 != *(s32 *)g_009d03fc && v4 != *(s32 *)g_009d0404 && v4 != *(s32 *)g_009d040c && v4 != *(s32 *)g_009d0414 && v4 != *(s32 *)g_009d041c && v4 != *(s32 *)g_00b63c9c && v4 != *(s32 *)g_00b63ca0 && v4 != *(s32 *)g_00b63cac && v4 != *(s32 *)g_00b63cd0 && v4 != *(s32 *)g_00b63cb0 && v4 != *(s32 *)g_00b63ca8 && v4 != *(s32 *)g_00b63cec && v4 != *(s32 *)g_00b63cf8 && v4 != *(s32 *)g_00b63d00 && v4 != *(s32 *)g_00b63ccc && v4 != *(s32 *)g_00b63cb8 && v4 != *(s32 *)g_00b63cf4 && v4 != *(s32 *)g_00b63ca4 && v4 != *(s32 *)g_009d02a8 && v4 != *(s32 *)g_009d02b0 && v4 != *(s32 *)g_009d02b8 && v4 != *(s32 *)g_009d02c0 && v4 != *(s32 *)g_009d02c8 && v4 != *(s32 *)g_009d02d0 && v4 != *(s32 *)g_009d02d8 && v4 != *(s32 *)g_009d02e0 && v4 != *(s32 *)g_009d0444 && v4 != *(s32 *)g_009d044c && v4 != *(s32 *)g_009d0454 && v4 != *(s32 *)g_009d045c && v4 != *(s32 *)g_009d0464 && v4 != *(s32 *)g_009d046c && v4 != *(s32 *)g_009d0474 && v4 != *(s32 *)g_009d047c && v4 != *(s32 *)g_009d0484 && v4 != *(s32 *)g_009d048c && v4 != *(s32 *)g_009d0494 && v4 != *(s32 *)g_009d049c && v4 != *(s32 *)g_009d04a4 && v4 != *(s32 *)g_009d04ac && v4 != *(s32 *)g_009d04b4 && v4 != *(s32 *)g_009d04bc && v4 != *(s32 *)g_009d04c4 && v4 != *(s32 *)g_009d04cc && v4 != *(s32 *)g_009d04d4 && v4 != *(s32 *)g_009d04dc && v4 != *(s32 *)g_009d04e4 && v4 != *(s32 *)g_009d04ec && v4 != *(s32 *)g_009d04f4 && v4 != *(s32 *)g_009d04fc && v4 != *(s32 *)g_009d0504 && v4 != *(s32 *)g_009d050c && v4 != *(s32 *)g_009d0514 && v4 != *(s32 *)g_009d051c && v4 != *(s32 *)g_009d0524) {
            return 0;
        }
        if (a2 != 0) {
            *(s32 *)a2 = 0;
        }
        v3 = *(s32 *)a1;
        if (v3 == *(s32 *)g_009d0130) {
            v1 = *(s32 *)g_009d012c;
        } else if (v3 == *(s32 *)g_009d0134) {
            v1 = *(s32 *)g_009d0120;
        } else if (v3 == *(s32 *)g_009d013c) {
            v1 = *(s32 *)g_009d0138;
        } else if (v3 == *(s32 *)g_009d0144) {
            v1 = *(s32 *)g_009d0140;
        } else if (v3 == *(s32 *)g_009d014c) {
            v1 = *(s32 *)g_009d0148;
        } else if (v3 == *(s32 *)g_009d0154) {
            v1 = *(s32 *)g_009d0150;
        } else if (v3 == *(s32 *)g_009d015c) {
            v1 = *(s32 *)g_009d0158;
        } else if (v3 == *(s32 *)g_009d0164) {
            v1 = *(s32 *)g_009d0160;
        } else if (v3 == *(s32 *)g_009d016c) {
            v1 = *(s32 *)g_009d0168;
        } else if (v3 == *(s32 *)g_009d0174) {
            v1 = *(s32 *)g_009d0170;
        } else if (v3 == *(s32 *)g_009d017c) {
            v1 = *(s32 *)g_009d0178;
        } else if (v3 == *(s32 *)g_009d0184) {
            v1 = *(s32 *)g_009d0180;
        } else if (v3 == *(s32 *)g_009d018c) {
            v1 = *(s32 *)g_009d0188;
        } else if (v3 == *(s32 *)g_009d0194) {
            v1 = *(s32 *)g_009d0190;
        } else if (v3 == *(s32 *)g_009d019c) {
            v1 = *(s32 *)g_009d0198;
        } else if (v3 == *(s32 *)g_009d01a0) {
            v1 = *(s32 *)g_009d0128;
        } else if (v3 == *(s32 *)g_009d0258) {
            v1 = *(s32 *)g_009d0254;
        } else if (v3 == *(s32 *)g_009d0328) {
            v1 = *(s32 *)g_009d02e4;
        } else if (v3 == *(s32 *)g_009d03b0) {
            v1 = *(s32 *)g_009d03ac;
        } else if (v3 == *(s32 *)g_009d03b8) {
            v1 = *(s32 *)g_009d03b4;
        } else if (v3 == *(s32 *)g_009d03c0) {
            v1 = *(s32 *)g_009d03bc;
        } else if (v3 == *(s32 *)g_009d03c8) {
            v1 = *(s32 *)g_009d03c4;
        } else if (v3 == *(s32 *)g_009d03d4) {
            v1 = *(s32 *)g_009d0124;
        } else if (v3 == *(s32 *)g_009d03dc) {
            v1 = *(s32 *)g_009d03d8;
        } else if (v3 == *(s32 *)g_009d03e4) {
            v1 = *(s32 *)g_009d03e0;
        } else if (v3 == *(s32 *)g_009d03ec) {
            v1 = *(s32 *)g_009d03e8;
        } else if (v3 == *(s32 *)g_009d03f4) {
            v1 = *(s32 *)g_009d03f0;
        } else if (v3 == *(s32 *)g_009d03fc) {
            v1 = *(s32 *)g_009d03f8;
        } else if (v3 == *(s32 *)g_009d0404) {
            v1 = *(s32 *)g_009d0400;
        } else if (v3 == *(s32 *)g_009d040c) {
            v1 = *(s32 *)g_009d0408;
        } else if (v3 == *(s32 *)g_009d0414) {
            v1 = *(s32 *)g_009d0410;
        } else if (v3 == *(s32 *)g_009d041c) {
            v1 = *(s32 *)g_009d0418;
        } else if (v3 == *(s32 *)g_00b63c9c) {
            v1 = *(s32 *)g_00b63cdc;
        } else if (v3 == *(s32 *)g_00b63ca0) {
            v1 = *(s32 *)g_00b63cbc;
        } else if (v3 == *(s32 *)g_00b63cac) {
            v1 = *(s32 *)g_00b63ce8;
        } else if (v3 == *(s32 *)g_00b63cd0) {
            v1 = *(s32 *)g_00b63cd8;
        } else if (v3 == *(s32 *)g_00b63cb0) {
            v1 = *(s32 *)g_00b63cb4;
        } else if (v3 == *(s32 *)g_00b63ca8) {
            v1 = *(s32 *)g_00b63cd4;
        } else if (v3 == *(s32 *)g_00b63cec) {
            v1 = *(s32 *)g_00b63ce4;
        } else if (v3 == *(s32 *)g_00b63cf8) {
            v1 = *(s32 *)g_00b63cf0;
        } else if (v3 == *(s32 *)g_00b63d00) {
            v1 = *(s32 *)g_00b63cc0;
        } else if (v3 == *(s32 *)g_00b63ccc) {
            v1 = *(s32 *)g_00b63cc8;
        } else if (v3 == *(s32 *)g_00b63cb8) {
            v1 = *(s32 *)g_00b63ce0;
        } else if (v3 == *(s32 *)g_00b63cf4) {
            v1 = *(s32 *)g_00b63cc4;
        } else if (v3 == *(s32 *)g_00b63ca4) {
            v1 = *(s32 *)g_00b63cfc;
        } else if (v3 == *(s32 *)g_009d02a8) {
            v1 = *(s32 *)g_009d02a4;
        } else if (v3 == *(s32 *)g_009d02b0) {
            v1 = *(s32 *)g_009d02ac;
        } else if (v3 == *(s32 *)g_009d02b8) {
            v1 = *(s32 *)g_009d02b4;
        } else if (v3 == *(s32 *)g_009d02c0) {
            v1 = *(s32 *)g_009d02bc;
        } else if (v3 == *(s32 *)g_009d02c8) {
            v1 = *(s32 *)g_009d02c4;
        } else if (v3 == *(s32 *)g_009d02d0) {
            v1 = *(s32 *)g_009d02cc;
        } else if (v3 == *(s32 *)g_009d02d8) {
            v1 = *(s32 *)g_009d02d4;
        } else if (v3 == *(s32 *)g_009d02e0) {
            v1 = *(s32 *)g_009d02dc;
        } else if (v3 == *(s32 *)g_009d0444) {
            v1 = *(s32 *)g_009d0440;
        } else if (v3 == *(s32 *)g_009d044c) {
            v1 = *(s32 *)g_009d0448;
        } else if (v3 == *(s32 *)g_009d0454) {
            v1 = *(s32 *)g_009d0450;
        } else if (v3 == *(s32 *)g_009d045c) {
            v1 = *(s32 *)g_009d0458;
        } else if (v3 == *(s32 *)g_009d0464) {
            v1 = *(s32 *)g_009d0460;
        } else if (v3 == *(s32 *)g_009d046c) {
            v1 = *(s32 *)g_009d0468;
        } else if (v3 == *(s32 *)g_009d0474) {
            v1 = *(s32 *)g_009d0470;
        } else if (v3 == *(s32 *)g_009d047c) {
            v1 = *(s32 *)g_009d0478;
        } else if (v3 == *(s32 *)g_009d0484) {
            v1 = *(s32 *)g_009d0480;
        } else if (v3 == *(s32 *)g_009d048c) {
            v1 = *(s32 *)g_009d0488;
        } else if (v3 == *(s32 *)g_009d0494) {
            v1 = *(s32 *)g_009d0490;
        } else if (v3 == *(s32 *)g_009d049c) {
            v1 = *(s32 *)g_009d0498;
        } else if (v3 == *(s32 *)g_009d04a4) {
            v1 = *(s32 *)g_009d04a0;
        } else if (v3 == *(s32 *)g_009d04ac) {
            v1 = *(s32 *)g_009d04a8;
        } else if (v3 == *(s32 *)g_009d04b4) {
            v1 = *(s32 *)g_009d04b0;
        } else if (v3 == *(s32 *)g_009d04bc) {
            v1 = *(s32 *)g_009d04b8;
        } else if (v3 == *(s32 *)g_009d04c4) {
            v1 = *(s32 *)g_009d04c0;
        } else if (v3 == *(s32 *)g_009d04cc) {
            v1 = *(s32 *)g_009d04c8;
        } else if (v3 == *(s32 *)g_009d04d4) {
            v1 = *(s32 *)g_009d04d0;
        } else if (v3 == *(s32 *)g_009d04dc) {
            v1 = *(s32 *)g_009d04d8;
        } else if (v3 == *(s32 *)g_009d04e4) {
            v1 = *(s32 *)g_009d04e0;
        } else if (v3 == *(s32 *)g_009d04ec) {
            v1 = *(s32 *)g_009d04e8;
        } else if (v3 == *(s32 *)g_009d04f4) {
            v1 = *(s32 *)g_009d04f0;
        } else if (v3 == *(s32 *)g_009d04fc) {
            v1 = *(s32 *)g_009d04f8;
        } else if (v3 == *(s32 *)g_009d0504) {
            v1 = *(s32 *)g_009d0500;
        } else if (v3 == *(s32 *)g_009d050c) {
            v1 = *(s32 *)g_009d0508;
        } else if (v3 == *(s32 *)g_009d0514) {
            v1 = *(s32 *)g_009d0510;
        } else if (v3 == *(s32 *)g_009d051c) {
            v1 = *(s32 *)g_009d0518;
        } else {
            if (v3 != *(s32 *)g_009d0524) {
                goto L343_l;
            }
            v1 = *(s32 *)g_009d0520;
        }
        if (v1 > -1) {
            goto L512_l;
        }
    L343_l:;
        ;
        *(s8 *)(a1 + 580) = 0;
        return 0;
    }
    if (a2 != 0) {
        *(s32 *)a2 = 1;
    }
    v2 = *(s32 *)a1;
    if (v2 == *(s32 *)g_009d012c) {
        v1 = *(s32 *)g_009d0130;
    } else if (v2 == *(s32 *)g_009d0120) {
        v1 = *(s32 *)g_009d0134;
    } else if (v2 == *(s32 *)g_009d0138) {
        v1 = *(s32 *)g_009d013c;
    } else if (v2 == *(s32 *)g_009d0140) {
        v1 = *(s32 *)g_009d0144;
    } else if (v2 == *(s32 *)g_009d0148) {
        v1 = *(s32 *)g_009d014c;
    } else if (v2 == *(s32 *)g_009d0150) {
        v1 = *(s32 *)g_009d0154;
    } else if (v2 == *(s32 *)g_009d0158) {
        v1 = *(s32 *)g_009d015c;
    } else if (v2 == *(s32 *)g_009d0160) {
        v1 = *(s32 *)g_009d0164;
    } else if (v2 == *(s32 *)g_009d0168) {
        v1 = *(s32 *)g_009d016c;
    } else if (v2 == *(s32 *)g_009d0170) {
        v1 = *(s32 *)g_009d0174;
    } else if (v2 == *(s32 *)g_009d0178) {
        v1 = *(s32 *)g_009d017c;
    } else if (v2 == *(s32 *)g_009d0180) {
        v1 = *(s32 *)g_009d0184;
    } else if (v2 == *(s32 *)g_009d0188) {
        v1 = *(s32 *)g_009d018c;
    } else if (v2 == *(s32 *)g_009d0190) {
        v1 = *(s32 *)g_009d0194;
    } else if (v2 == *(s32 *)g_009d0198) {
        v1 = *(s32 *)g_009d019c;
    } else if (v2 == *(s32 *)g_009d0128) {
        v1 = *(s32 *)g_009d01a0;
    } else if (v2 == *(s32 *)g_009d0254) {
        v1 = *(s32 *)g_009d0258;
    } else if (v2 == *(s32 *)g_009d02e4) {
        v1 = *(s32 *)g_009d0328;
    } else if (v2 == *(s32 *)g_009d03ac) {
        v1 = *(s32 *)g_009d03b0;
    } else if (v2 == *(s32 *)g_009d03b4) {
        v1 = *(s32 *)g_009d03b8;
    } else if (v2 == *(s32 *)g_009d03bc) {
        v1 = *(s32 *)g_009d03c0;
    } else if (v2 == *(s32 *)g_009d03c4) {
        v1 = *(s32 *)g_009d03c8;
    } else if (v2 == *(s32 *)g_009d0124) {
        v1 = *(s32 *)g_009d03d4;
    } else if (v2 == *(s32 *)g_009d03d8) {
        v1 = *(s32 *)g_009d03dc;
    } else if (v2 == *(s32 *)g_009d03e0) {
        v1 = *(s32 *)g_009d03e4;
    } else if (v2 == *(s32 *)g_009d03e8) {
        v1 = *(s32 *)g_009d03ec;
    } else if (v2 == *(s32 *)g_009d03f0) {
        v1 = *(s32 *)g_009d03f4;
    } else if (v2 == *(s32 *)g_009d03f8) {
        v1 = *(s32 *)g_009d03fc;
    } else if (v2 == *(s32 *)g_009d0400) {
        v1 = *(s32 *)g_009d0404;
    } else if (v2 == *(s32 *)g_009d0408) {
        v1 = *(s32 *)g_009d040c;
    } else if (v2 == *(s32 *)g_009d0410) {
        v1 = *(s32 *)g_009d0414;
    } else if (v2 == *(s32 *)g_009d0418) {
        v1 = *(s32 *)g_009d041c;
    } else if (v2 == *(s32 *)g_00b63cdc) {
        v1 = *(s32 *)g_00b63c9c;
    } else if (v2 == *(s32 *)g_00b63cbc) {
        v1 = *(s32 *)g_00b63ca0;
    } else if (v2 == *(s32 *)g_00b63ce8) {
        v1 = *(s32 *)g_00b63cac;
    } else if (v2 == *(s32 *)g_00b63cd8) {
        v1 = *(s32 *)g_00b63cd0;
    } else if (v2 == *(s32 *)g_00b63cb4) {
        v1 = *(s32 *)g_00b63cb0;
    } else if (v2 == *(s32 *)g_00b63cd4) {
        v1 = *(s32 *)g_00b63ca8;
    } else if (v2 == *(s32 *)g_00b63ce4) {
        v1 = *(s32 *)g_00b63cec;
    } else if (v2 == *(s32 *)g_00b63cf0) {
        v1 = *(s32 *)g_00b63cf8;
    } else if (v2 == *(s32 *)g_00b63cc0) {
        v1 = *(s32 *)g_00b63d00;
    } else if (v2 == *(s32 *)g_00b63cc8) {
        v1 = *(s32 *)g_00b63ccc;
    } else if (v2 == *(s32 *)g_00b63ce0) {
        v1 = *(s32 *)g_00b63cb8;
    } else if (v2 == *(s32 *)g_00b63cc4) {
        v1 = *(s32 *)g_00b63cf4;
    } else if (v2 == *(s32 *)g_00b63cfc) {
        v1 = *(s32 *)g_00b63ca4;
    } else if (v2 == *(s32 *)g_009d02a4) {
        v1 = *(s32 *)g_009d02a8;
    } else if (v2 == *(s32 *)g_009d02ac) {
        v1 = *(s32 *)g_009d02b0;
    } else if (v2 == *(s32 *)g_009d02b4) {
        v1 = *(s32 *)g_009d02b8;
    } else if (v2 == *(s32 *)g_009d02bc) {
        v1 = *(s32 *)g_009d02c0;
    } else if (v2 == *(s32 *)g_009d02c4) {
        v1 = *(s32 *)g_009d02c8;
    } else if (v2 == *(s32 *)g_009d02cc) {
        v1 = *(s32 *)g_009d02d0;
    } else if (v2 == *(s32 *)g_009d02d4) {
        v1 = *(s32 *)g_009d02d8;
    } else if (v2 == *(s32 *)g_009d02dc) {
        v1 = *(s32 *)g_009d02e0;
    } else if (v2 == *(s32 *)g_009d0440) {
        v1 = *(s32 *)g_009d0444;
    } else if (v2 == *(s32 *)g_009d0448) {
        v1 = *(s32 *)g_009d044c;
    } else if (v2 == *(s32 *)g_009d0450) {
        v1 = *(s32 *)g_009d0454;
    } else if (v2 == *(s32 *)g_009d0458) {
        v1 = *(s32 *)g_009d045c;
    } else if (v2 == *(s32 *)g_009d0460) {
        v1 = *(s32 *)g_009d0464;
    } else if (v2 == *(s32 *)g_009d0468) {
        v1 = *(s32 *)g_009d046c;
    } else if (v2 == *(s32 *)g_009d0470) {
        v1 = *(s32 *)g_009d0474;
    } else if (v2 == *(s32 *)g_009d0478) {
        v1 = *(s32 *)g_009d047c;
    } else if (v2 == *(s32 *)g_009d0480) {
        v1 = *(s32 *)g_009d0484;
    } else if (v2 == *(s32 *)g_009d0488) {
        v1 = *(s32 *)g_009d048c;
    } else if (v2 == *(s32 *)g_009d0490) {
        v1 = *(s32 *)g_009d0494;
    } else if (v2 == *(s32 *)g_009d0498) {
        v1 = *(s32 *)g_009d049c;
    } else if (v2 == *(s32 *)g_009d04a0) {
        v1 = *(s32 *)g_009d04a4;
    } else if (v2 == *(s32 *)g_009d04a8) {
        v1 = *(s32 *)g_009d04ac;
    } else if (v2 == *(s32 *)g_009d04b0) {
        v1 = *(s32 *)g_009d04b4;
    } else if (v2 == *(s32 *)g_009d04b8) {
        v1 = *(s32 *)g_009d04bc;
    } else if (v2 == *(s32 *)g_009d04c0) {
        v1 = *(s32 *)g_009d04c4;
    } else if (v2 == *(s32 *)g_009d04c8) {
        v1 = *(s32 *)g_009d04cc;
    } else if (v2 == *(s32 *)g_009d04d0) {
        v1 = *(s32 *)g_009d04d4;
    } else if (v2 == *(s32 *)g_009d04d8) {
        v1 = *(s32 *)g_009d04dc;
    } else if (v2 == *(s32 *)g_009d04e0) {
        v1 = *(s32 *)g_009d04e4;
    } else if (v2 == *(s32 *)g_009d04e8) {
        v1 = *(s32 *)g_009d04ec;
    } else if (v2 == *(s32 *)g_009d04f0) {
        v1 = *(s32 *)g_009d04f4;
    } else if (v2 == *(s32 *)g_009d04f8) {
        v1 = *(s32 *)g_009d04fc;
    } else if (v2 == *(s32 *)g_009d0500) {
        v1 = *(s32 *)g_009d0504;
    } else if (v2 == *(s32 *)g_009d0508) {
        v1 = *(s32 *)g_009d050c;
    } else if (v2 == *(s32 *)g_009d0510) {
        v1 = *(s32 *)g_009d0514;
    } else if (v2 == *(s32 *)g_009d0518) {
        v1 = *(s32 *)g_009d051c;
    } else {
        if (v2 != *(s32 *)g_009d0520) {
            goto L511_l;
        }
        v1 = *(s32 *)g_009d0524;
    }
    if (v1 == -1) {
    L511_l:;
        ;
        *(s8 *)(a1 + 580) = 0;
        return 0;
    L512_l:;
        ;
        return *(s32 *)g_00ae23b4 + v1 * 581;
    }
    goto L512_l;
}
