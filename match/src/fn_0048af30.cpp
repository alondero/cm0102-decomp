#include "match.h"

struct T {
    u8 fn_0048af30(u8 *);
};

u8 T::fn_0048af30(u8 *self)
{
    u32 unused_this = (u32)this;
    u8 *record;
    s8 v18;
    s8 code;
    double scaled;
    if ((u32)self != 0) {
        record = *(u8 **)(self + 0x61);
        if ((u32)record != 0) {
            v18 = (s8)self[0x18];
            if (record[0x0f] == 0x14) {
                code = 0x21;
            } else {
                if (record[0x11] == 0x14 || record[0x12] == 0x14) {
                    code = 0x1f;
                } else {
                    if (record[0x13] == 0x14 || record[0x14] == 0x14) {
                        code = 0x1d;
                    } else {
                        code = 0x1c;
                    }
                }
            }
            scaled = (double)(s32)code * 1.15;
            if ((double)(s32)v18 <= scaled) {
                if (v18 <= 0x22) {
                    if (v18 < 0x12) {
                        return 1;
                    }
                    if (v18 < 0x18) {
                        return 2;
                    }
                    if (self[0x22] == 0 && *(s16 *)(record + 0x0b) <= 0x1770) {
                        return 8;
                    }
                    return 0x10;
                }
                return 4;
            }
            return 4;
        }
        return 0;
    }
    return 0;
}
