#include "match.h"

struct Words2 {
    u32 at[2];
};
void fn_00937090(s32, s32, s32, s32, s32);
void fn_00942200(s32, s32, s32);
s32 fn_009446e0(s32, s32);
s32 fn_00944840(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00941e80();
void fn_00941ea0();
void fn_00941ef0();

struct Rate {
    s16 factor;
    s16 shift[1];
    s32 divisor;
    s32 add;
    s32 scale;
    s16 kind;
    s16 pad;
};

void fn_00941ba0(s32 a1, s32 a2, s32 a3)
{
    Rate rate;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v10;
    s32 i;
    s32 value;
    s32 sample;
    u16 v18;
    s32 factor;
    s32 shift;
    s32 divisor;
    s32 add;
    s32 scale;
    if (a1 != 0) {
        if (*(s32 *)(a1 + 4) != a2 || *(s32 *)(a1 + 8) != a3) {
            v2 = a1 + 24;
            *(s32 *)(a1 + 4) = a2;
            *(s32 *)(a1 + 8) = a3;
            *(s32 *)(v2 + 184) = 0x10000;
            *(s32 *)(v2 + 188) = 0x10000;
            if (a2 == a3) {
                *(s8 *)(v2 + 182) = 1;
                *(s16 *)(v2 + 12) = a2;
            } else {
                *(s8 *)(v2 + 182) = 0;
                if (a2 > a3) {
                    *(s16 *)(v2 + 12) = a2;
                    *(s32 *)(v2 + 188) = fn_00944840(a3, a2);
                } else {
                    *(s16 *)(v2 + 12) = a3;
                    *(s32 *)(v2 + 184) = fn_00944840(a2, a3);
                }
            }
            v18 = *(u16 *)(v2 + 12);
            *(s32 *)(v2 + 20) = 0;
            *(s16 *)(v2 + 14) = v18;
            *(s32 *)(v2 + 24) = 0;
            *(s32 *)(v2 + 28) = 0;
            *(s32 *)(v2 + 16) = v18 * 0x10000;
            *(s32 *)(v2 + 32) = 0;
            fn_00942200(v18, *(u16 *)(a1 + 228), (u32)&rate);
            shift = *(s32 *)rate.shift;
            divisor = rate.divisor;
            v10 = *(s32 *)(a1 + 16);
            factor = *(s32 *)&rate;
            add = rate.add;
            scale = rate.scale;
            switch (rate.kind) {
            case 2:
                *(s32 *)(v2 + 152) = (u32)fn_00941ef0;
                for (i = 0; i < v10; i++) {
                    value = fn_009446e0(*(s16 *)(*(s32 *)(a1 + 12) + i * 2), scale);
                    *(s32 *)(*(s32 *)(v2 + 8) + i * 4) = value;
                }
                break;
            case 1:
                *(s32 *)(v2 + 152) = (u32)fn_00941ea0;
                for (i = 0; i < v10; i++) {
                    sample = *(s16 *)(*(s32 *)(a1 + 12) + i * 2);
                    if (sample > -1) {
                        value = ((s16)factor * sample + add) / divisor;
                    } else {
                        value = -((add - (s16)factor * sample) / divisor);
                    }
                    *(s32 *)(*(s32 *)(v2 + 8) + i * 4) = value;
                }
                break;
            case 0:
                *(s32 *)(v2 + 152) = (u32)fn_00941e80;
                for (i = 0; i < v10; i++) {
                    value = *(s16 *)(*(s32 *)(a1 + 12) + i * 2) * (s16)factor + add >> (s16)shift;
                    *(s32 *)(*(s32 *)(v2 + 8) + i * 4) = value;
                }
                break;
            }
            *(s32 *)(v2 + 168) = (s16)factor;
            *(s16 *)(v2 + 180) = shift;
            *(s32 *)(v2 + 172) = divisor;
            *(s32 *)(v2 + 176) = add;
            *(s32 *)(v2 + 164) = scale;
            v6 = *(s16 *)(a1 + 230);
            v7 = 0;
            v4 = a1 + 244;
            if (v6 > 0) {
                do {
                    v7 = v7 + 1;
                    *(s32 *)(*(s32 *)v4 + v7 * 4 - 4) = 0;
                    *(s32 *)(*(s32 *)(v4 + 4) + v7 * 4 - 4) = 0;
                    *(s32 *)(*(s32 *)(v4 + 8) + v7 * 4 - 4) = 0;
                    *(s32 *)(*(s32 *)(v4 + 12) + v7 * 4 - 4) = 0;
                    *(s16 *)(*(s32 *)(v4 + 16) + v7 * 2 - 2) = 0;
                    *(s16 *)(*(s32 *)(v4 + 20) + v7 * 2 - 2) = 0;
                    *(s8 *)(*(s32 *)(v4 + 24) + v7 - 1) = 0;
                    *(s8 *)(v7 + *(s32 *)(v4 + 40) - 1) = 0;
                } while (v7 < v6);
            }
            v3 = *(s32 *)(v2 + 156);
            if (v3 != 0) {
                v5 = v2 + 36;
                v1 = v2 + 88;
                *(s8 *)(v2 + 201) = 0;
                memcpy((s32 *)v1, (s32 *)v5, 52);
                *(s8 *)(v2 + 200) = 1;
                *(s16 *)(v2 + 202) = 0;
                fn_00937090(v4, v3, *(s32 *)(a1 + 232) + v3, v2, 0);
                memcpy((s32 *)v5, (s32 *)v1, 52);
            }
        }
    }
}
