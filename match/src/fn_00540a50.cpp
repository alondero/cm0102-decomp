#include "game.h"

Club *get_linked_club(Club *club, Person *out_info, s32 check_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 nation;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x43c9);
        return 0;
    }
    nation = (s32)club->nation;
    if (nation == 0) {
        return (Club *)nation;
    }
    if (check_flag != 0 && club->has_linked_club == 0) {
        return 0;
    }
    value_5 = *(s32 *)nation;
    if (value_5 != g_009cf488 && value_5 != g_009cf314 && value_5 != g_009cf434) {
        return 0;
    }
    value_4 = *(s32 *)club;
    if (value_4 != g_009d012c && value_4 != g_009d0120 && value_4 != g_009d0138 && value_4 != g_009d0140 && value_4 != g_009d0148 && value_4 != g_009d0150 && value_4 != g_009d0158 && value_4 != g_009d0160 && value_4 != g_009d0168 && value_4 != g_009d0170 && value_4 != g_009d0178 && value_4 != g_009d0180 && value_4 != g_009d0188 && value_4 != g_009d0190 && value_4 != g_009d0198 && value_4 != g_009d0128 && value_4 != g_009d0254 && value_4 != g_009d02e4 && value_4 != g_009d03ac && value_4 != g_009d03b4 && value_4 != g_009d03bc && value_4 != g_009d03c4 && value_4 != g_009d0124 && value_4 != g_009d03d8 && value_4 != g_009d03e0 && value_4 != g_009d03e8 && value_4 != g_009d03f0 && value_4 != g_009d03f8 && value_4 != g_009d0400 && value_4 != g_009d0408 && value_4 != g_009d0410 && value_4 != g_009d0418 && value_4 != g_00b63cdc && value_4 != g_00b63cbc && value_4 != g_00b63ce8 && value_4 != g_00b63cd8 && value_4 != g_00b63cb4 && value_4 != g_00b63cd4 && value_4 != g_00b63ce4 && value_4 != g_00b63cf0 && value_4 != g_00b63cc0 && value_4 != g_00b63cc8 && value_4 != g_00b63ce0 && value_4 != g_00b63cc4 && value_4 != g_00b63cfc && value_4 != g_009d02a4 && value_4 != g_009d02ac && value_4 != g_009d02b4 && value_4 != g_009d02bc && value_4 != g_009d02c4 && value_4 != g_009d02cc && value_4 != g_009d02d4 && value_4 != g_009d02dc && value_4 != g_009d0440 && value_4 != g_009d0448 && value_4 != g_009d0450 && value_4 != g_009d0458 && value_4 != g_009d0460 && value_4 != g_009d0468 && value_4 != g_009d0470 && value_4 != g_009d0478 && value_4 != g_009d0480 && value_4 != g_009d0488 && value_4 != g_009d0490 && value_4 != g_009d0498 && value_4 != g_009d04a0 && value_4 != g_009d04a8 && value_4 != g_009d04b0 && value_4 != g_009d04b8 && value_4 != g_009d04c0 && value_4 != g_009d04c8 && value_4 != g_009d04d0 && value_4 != g_009d04d8 && value_4 != g_009d04e0 && value_4 != g_009d04e8 && value_4 != g_009d04f0 && value_4 != g_009d04f8 && value_4 != g_009d0500 && value_4 != g_009d0508 && value_4 != g_009d0510 && value_4 != g_009d0518 && value_4 != g_009d0520) {
        if (value_4 != g_009d0130 && value_4 != g_009d0134 && value_4 != g_009d013c && value_4 != g_009d0144 && value_4 != g_009d014c && value_4 != g_009d0154 && value_4 != g_009d015c && value_4 != g_009d0164 && value_4 != g_009d016c && value_4 != g_009d0174 && value_4 != g_009d017c && value_4 != g_009d0184 && value_4 != g_009d018c && value_4 != g_009d0194 && value_4 != g_009d019c && value_4 != g_009d01a0 && value_4 != g_009d0258 && value_4 != g_009d0328 && value_4 != g_009d03b0 && value_4 != g_009d03b8 && value_4 != g_009d03c0 && value_4 != g_009d03c8 && value_4 != g_009d03d4 && value_4 != g_009d03dc && value_4 != g_009d03e4 && value_4 != g_009d03ec && value_4 != g_009d03f4 && value_4 != g_009d03fc && value_4 != g_009d0404 && value_4 != g_009d040c && value_4 != g_009d0414 && value_4 != g_009d041c && value_4 != g_00b63c9c && value_4 != g_00b63ca0 && value_4 != g_00b63cac && value_4 != g_00b63cd0 && value_4 != g_00b63cb0 && value_4 != g_00b63ca8 && value_4 != g_00b63cec && value_4 != g_00b63cf8 && value_4 != g_00b63d00 && value_4 != g_00b63ccc && value_4 != g_00b63cb8 && value_4 != g_00b63cf4 && value_4 != g_00b63ca4 && value_4 != g_009d02a8 && value_4 != g_009d02b0 && value_4 != g_009d02b8 && value_4 != g_009d02c0 && value_4 != g_009d02c8 && value_4 != g_009d02d0 && value_4 != g_009d02d8 && value_4 != g_009d02e0 && value_4 != g_009d0444 && value_4 != g_009d044c && value_4 != g_009d0454 && value_4 != g_009d045c && value_4 != g_009d0464 && value_4 != g_009d046c && value_4 != g_009d0474 && value_4 != g_009d047c && value_4 != g_009d0484 && value_4 != g_009d048c && value_4 != g_009d0494 && value_4 != g_009d049c && value_4 != g_009d04a4 && value_4 != g_009d04ac && value_4 != g_009d04b4 && value_4 != g_009d04bc && value_4 != g_009d04c4 && value_4 != g_009d04cc && value_4 != g_009d04d4 && value_4 != g_009d04dc && value_4 != g_009d04e4 && value_4 != g_009d04ec && value_4 != g_009d04f4 && value_4 != g_009d04fc && value_4 != g_009d0504 && value_4 != g_009d050c && value_4 != g_009d0514 && value_4 != g_009d051c && value_4 != g_009d0524) {
            return 0;
        }
        if (out_info != 0) {
            *(s32 *)out_info = 0;
        }
        value_3 = *(s32 *)club;
        if (value_3 == g_009d0130) {
            value = g_009d012c;
        } else if (value_3 == g_009d0134) {
            value = g_009d0120;
        } else if (value_3 == g_009d013c) {
            value = g_009d0138;
        } else if (value_3 == g_009d0144) {
            value = g_009d0140;
        } else if (value_3 == g_009d014c) {
            value = g_009d0148;
        } else if (value_3 == g_009d0154) {
            value = g_009d0150;
        } else if (value_3 == g_009d015c) {
            value = g_009d0158;
        } else if (value_3 == g_009d0164) {
            value = g_009d0160;
        } else if (value_3 == g_009d016c) {
            value = g_009d0168;
        } else if (value_3 == g_009d0174) {
            value = g_009d0170;
        } else if (value_3 == g_009d017c) {
            value = g_009d0178;
        } else if (value_3 == g_009d0184) {
            value = g_009d0180;
        } else if (value_3 == g_009d018c) {
            value = g_009d0188;
        } else if (value_3 == g_009d0194) {
            value = g_009d0190;
        } else if (value_3 == g_009d019c) {
            value = g_009d0198;
        } else if (value_3 == g_009d01a0) {
            value = g_009d0128;
        } else if (value_3 == g_009d0258) {
            value = g_009d0254;
        } else if (value_3 == g_009d0328) {
            value = g_009d02e4;
        } else if (value_3 == g_009d03b0) {
            value = g_009d03ac;
        } else if (value_3 == g_009d03b8) {
            value = g_009d03b4;
        } else if (value_3 == g_009d03c0) {
            value = g_009d03bc;
        } else if (value_3 == g_009d03c8) {
            value = g_009d03c4;
        } else if (value_3 == g_009d03d4) {
            value = g_009d0124;
        } else if (value_3 == g_009d03dc) {
            value = g_009d03d8;
        } else if (value_3 == g_009d03e4) {
            value = g_009d03e0;
        } else if (value_3 == g_009d03ec) {
            value = g_009d03e8;
        } else if (value_3 == g_009d03f4) {
            value = g_009d03f0;
        } else if (value_3 == g_009d03fc) {
            value = g_009d03f8;
        } else if (value_3 == g_009d0404) {
            value = g_009d0400;
        } else if (value_3 == g_009d040c) {
            value = g_009d0408;
        } else if (value_3 == g_009d0414) {
            value = g_009d0410;
        } else if (value_3 == g_009d041c) {
            value = g_009d0418;
        } else if (value_3 == g_00b63c9c) {
            value = g_00b63cdc;
        } else if (value_3 == g_00b63ca0) {
            value = g_00b63cbc;
        } else if (value_3 == g_00b63cac) {
            value = g_00b63ce8;
        } else if (value_3 == g_00b63cd0) {
            value = g_00b63cd8;
        } else if (value_3 == g_00b63cb0) {
            value = g_00b63cb4;
        } else if (value_3 == g_00b63ca8) {
            value = g_00b63cd4;
        } else if (value_3 == g_00b63cec) {
            value = g_00b63ce4;
        } else if (value_3 == g_00b63cf8) {
            value = g_00b63cf0;
        } else if (value_3 == g_00b63d00) {
            value = g_00b63cc0;
        } else if (value_3 == g_00b63ccc) {
            value = g_00b63cc8;
        } else if (value_3 == g_00b63cb8) {
            value = g_00b63ce0;
        } else if (value_3 == g_00b63cf4) {
            value = g_00b63cc4;
        } else if (value_3 == g_00b63ca4) {
            value = g_00b63cfc;
        } else if (value_3 == g_009d02a8) {
            value = g_009d02a4;
        } else if (value_3 == g_009d02b0) {
            value = g_009d02ac;
        } else if (value_3 == g_009d02b8) {
            value = g_009d02b4;
        } else if (value_3 == g_009d02c0) {
            value = g_009d02bc;
        } else if (value_3 == g_009d02c8) {
            value = g_009d02c4;
        } else if (value_3 == g_009d02d0) {
            value = g_009d02cc;
        } else if (value_3 == g_009d02d8) {
            value = g_009d02d4;
        } else if (value_3 == g_009d02e0) {
            value = g_009d02dc;
        } else if (value_3 == g_009d0444) {
            value = g_009d0440;
        } else if (value_3 == g_009d044c) {
            value = g_009d0448;
        } else if (value_3 == g_009d0454) {
            value = g_009d0450;
        } else if (value_3 == g_009d045c) {
            value = g_009d0458;
        } else if (value_3 == g_009d0464) {
            value = g_009d0460;
        } else if (value_3 == g_009d046c) {
            value = g_009d0468;
        } else if (value_3 == g_009d0474) {
            value = g_009d0470;
        } else if (value_3 == g_009d047c) {
            value = g_009d0478;
        } else if (value_3 == g_009d0484) {
            value = g_009d0480;
        } else if (value_3 == g_009d048c) {
            value = g_009d0488;
        } else if (value_3 == g_009d0494) {
            value = g_009d0490;
        } else if (value_3 == g_009d049c) {
            value = g_009d0498;
        } else if (value_3 == g_009d04a4) {
            value = g_009d04a0;
        } else if (value_3 == g_009d04ac) {
            value = g_009d04a8;
        } else if (value_3 == g_009d04b4) {
            value = g_009d04b0;
        } else if (value_3 == g_009d04bc) {
            value = g_009d04b8;
        } else if (value_3 == g_009d04c4) {
            value = g_009d04c0;
        } else if (value_3 == g_009d04cc) {
            value = g_009d04c8;
        } else if (value_3 == g_009d04d4) {
            value = g_009d04d0;
        } else if (value_3 == g_009d04dc) {
            value = g_009d04d8;
        } else if (value_3 == g_009d04e4) {
            value = g_009d04e0;
        } else if (value_3 == g_009d04ec) {
            value = g_009d04e8;
        } else if (value_3 == g_009d04f4) {
            value = g_009d04f0;
        } else if (value_3 == g_009d04fc) {
            value = g_009d04f8;
        } else if (value_3 == g_009d0504) {
            value = g_009d0500;
        } else if (value_3 == g_009d050c) {
            value = g_009d0508;
        } else if (value_3 == g_009d0514) {
            value = g_009d0510;
        } else if (value_3 == g_009d051c) {
            value = g_009d0518;
        } else {
            if (value_3 != g_009d0524) {
                goto L343_l;
            }
            value = g_009d0520;
        }
        if (value > -1) {
            return &clubs[value];
        }
    L343_l:;
        ;
        club->has_linked_club = 0;
        return 0;
    }
    if (out_info != 0) {
        *(s32 *)out_info = 1;
    }
    value_2 = *(s32 *)club;
    if (value_2 == g_009d012c) {
        value = g_009d0130;
    } else if (value_2 == g_009d0120) {
        value = g_009d0134;
    } else if (value_2 == g_009d0138) {
        value = g_009d013c;
    } else if (value_2 == g_009d0140) {
        value = g_009d0144;
    } else if (value_2 == g_009d0148) {
        value = g_009d014c;
    } else if (value_2 == g_009d0150) {
        value = g_009d0154;
    } else if (value_2 == g_009d0158) {
        value = g_009d015c;
    } else if (value_2 == g_009d0160) {
        value = g_009d0164;
    } else if (value_2 == g_009d0168) {
        value = g_009d016c;
    } else if (value_2 == g_009d0170) {
        value = g_009d0174;
    } else if (value_2 == g_009d0178) {
        value = g_009d017c;
    } else if (value_2 == g_009d0180) {
        value = g_009d0184;
    } else if (value_2 == g_009d0188) {
        value = g_009d018c;
    } else if (value_2 == g_009d0190) {
        value = g_009d0194;
    } else if (value_2 == g_009d0198) {
        value = g_009d019c;
    } else if (value_2 == g_009d0128) {
        value = g_009d01a0;
    } else if (value_2 == g_009d0254) {
        value = g_009d0258;
    } else if (value_2 == g_009d02e4) {
        value = g_009d0328;
    } else if (value_2 == g_009d03ac) {
        value = g_009d03b0;
    } else if (value_2 == g_009d03b4) {
        value = g_009d03b8;
    } else if (value_2 == g_009d03bc) {
        value = g_009d03c0;
    } else if (value_2 == g_009d03c4) {
        value = g_009d03c8;
    } else if (value_2 == g_009d0124) {
        value = g_009d03d4;
    } else if (value_2 == g_009d03d8) {
        value = g_009d03dc;
    } else if (value_2 == g_009d03e0) {
        value = g_009d03e4;
    } else if (value_2 == g_009d03e8) {
        value = g_009d03ec;
    } else if (value_2 == g_009d03f0) {
        value = g_009d03f4;
    } else if (value_2 == g_009d03f8) {
        value = g_009d03fc;
    } else if (value_2 == g_009d0400) {
        value = g_009d0404;
    } else if (value_2 == g_009d0408) {
        value = g_009d040c;
    } else if (value_2 == g_009d0410) {
        value = g_009d0414;
    } else if (value_2 == g_009d0418) {
        value = g_009d041c;
    } else if (value_2 == g_00b63cdc) {
        value = g_00b63c9c;
    } else if (value_2 == g_00b63cbc) {
        value = g_00b63ca0;
    } else if (value_2 == g_00b63ce8) {
        value = g_00b63cac;
    } else if (value_2 == g_00b63cd8) {
        value = g_00b63cd0;
    } else if (value_2 == g_00b63cb4) {
        value = g_00b63cb0;
    } else if (value_2 == g_00b63cd4) {
        value = g_00b63ca8;
    } else if (value_2 == g_00b63ce4) {
        value = g_00b63cec;
    } else if (value_2 == g_00b63cf0) {
        value = g_00b63cf8;
    } else if (value_2 == g_00b63cc0) {
        value = g_00b63d00;
    } else if (value_2 == g_00b63cc8) {
        value = g_00b63ccc;
    } else if (value_2 == g_00b63ce0) {
        value = g_00b63cb8;
    } else if (value_2 == g_00b63cc4) {
        value = g_00b63cf4;
    } else if (value_2 == g_00b63cfc) {
        value = g_00b63ca4;
    } else if (value_2 == g_009d02a4) {
        value = g_009d02a8;
    } else if (value_2 == g_009d02ac) {
        value = g_009d02b0;
    } else if (value_2 == g_009d02b4) {
        value = g_009d02b8;
    } else if (value_2 == g_009d02bc) {
        value = g_009d02c0;
    } else if (value_2 == g_009d02c4) {
        value = g_009d02c8;
    } else if (value_2 == g_009d02cc) {
        value = g_009d02d0;
    } else if (value_2 == g_009d02d4) {
        value = g_009d02d8;
    } else if (value_2 == g_009d02dc) {
        value = g_009d02e0;
    } else if (value_2 == g_009d0440) {
        value = g_009d0444;
    } else if (value_2 == g_009d0448) {
        value = g_009d044c;
    } else if (value_2 == g_009d0450) {
        value = g_009d0454;
    } else if (value_2 == g_009d0458) {
        value = g_009d045c;
    } else if (value_2 == g_009d0460) {
        value = g_009d0464;
    } else if (value_2 == g_009d0468) {
        value = g_009d046c;
    } else if (value_2 == g_009d0470) {
        value = g_009d0474;
    } else if (value_2 == g_009d0478) {
        value = g_009d047c;
    } else if (value_2 == g_009d0480) {
        value = g_009d0484;
    } else if (value_2 == g_009d0488) {
        value = g_009d048c;
    } else if (value_2 == g_009d0490) {
        value = g_009d0494;
    } else if (value_2 == g_009d0498) {
        value = g_009d049c;
    } else if (value_2 == g_009d04a0) {
        value = g_009d04a4;
    } else if (value_2 == g_009d04a8) {
        value = g_009d04ac;
    } else if (value_2 == g_009d04b0) {
        value = g_009d04b4;
    } else if (value_2 == g_009d04b8) {
        value = g_009d04bc;
    } else if (value_2 == g_009d04c0) {
        value = g_009d04c4;
    } else if (value_2 == g_009d04c8) {
        value = g_009d04cc;
    } else if (value_2 == g_009d04d0) {
        value = g_009d04d4;
    } else if (value_2 == g_009d04d8) {
        value = g_009d04dc;
    } else if (value_2 == g_009d04e0) {
        value = g_009d04e4;
    } else if (value_2 == g_009d04e8) {
        value = g_009d04ec;
    } else if (value_2 == g_009d04f0) {
        value = g_009d04f4;
    } else if (value_2 == g_009d04f8) {
        value = g_009d04fc;
    } else if (value_2 == g_009d0500) {
        value = g_009d0504;
    } else if (value_2 == g_009d0508) {
        value = g_009d050c;
    } else if (value_2 == g_009d0510) {
        value = g_009d0514;
    } else if (value_2 == g_009d0518) {
        value = g_009d051c;
    } else {
        if (value_2 != g_009d0520) {
            goto L511_l;
        }
        value = g_009d0524;
    }
    if (value == -1) {
    L511_l:;
        ;
        club->has_linked_club = 0;
        return 0;
        return &clubs[value];
    }
    return &clubs[value];
}
