#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct T {
    u32 fn_005b7160();
};

u32 T::fn_005b7160()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    v1 = 0;
    do {
        v2 = 0;
        do {
            v6 = 9;
            v18 = 0;
            v3 = 3;
            do {
                v9 = (v6 - 9) / 3;
                v19 = 0;
                v11 = 12;
                v5 = v6 / 3;
                v4 = 4;
                do {
                    v7 = v9;
                    if (v7 < v5) {
                        v14 = (v11 - 12) / 4;
                        v10 = v11 / 4;
                        v8 = v9;
                        do {
                            v12 = v14;
                            if (v12 < v10) {
                                v17 = v2 + v1;
                                v21 = v17 * 9;
                                v16 = v19 + v17 * 12 + v18 * 4;
                                v13 = v14;
                                do {
                                    v22 = v21 * 12 + v7 * 12 + v12 + self;
                                    v15 = *(s16 *)(self + v16 * 4 + 356) * 9 / 27;
                                    ((Bits0_4 *)(v22 + 1515))->field = v15;
                                    v20 = *(s16 *)(self + v16 * 4 + 358) * 12 / 36;
                                    ((Bits4_4 *)(v22 + 1515))->field = v20;
                                    *(s8 *)(v21 * 12 + self - v7 * 12 - v12 + 3998) = -80 - v20 * 16 ^ -8 - v15 & 15;
                                    v13 = v13 + 1;
                                    v12 = v13;
                                } while (v12 < v10);
                            }
                            v8 = v8 + 1;
                            v7 = v8;
                        } while (v7 < v5);
                    }
                    v19 = v19 + 1;
                    v11 = v11 + 12;
                    v4 = v4 - 1;
                } while (v4 != 0);
                v18 = v18 + 1;
                v6 = v6 + 9;
                v3 = v3 - 1;
            } while (v3 != 0);
            v2 = v2 + 1;
        } while (v2 < 2);
        v1 = v1 + 2;
    } while (v1 < 22);
    return 1;
}
