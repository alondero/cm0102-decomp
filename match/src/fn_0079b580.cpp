#include "match.h"
#include "disc.h"

extern "C" u8 official_count[];  // g_00ae2390
extern "C" u8 officials[];  // g_00ae23e8
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    s32 set_up_officials(s32);  // fn_0079b580
    s8 load_officials(s32);  // fn_0079b850
    void prepare_officials();  // fn_0079bf60
};

s32 T::set_up_officials(s32 save_file)
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    s32 j;
    s8 other_strictness;
    s32 i;
    s8 strictness;
    s32 unused_6;
    s8 unused_7;
    s32 unused_8;
    s32 unused_9;
    check_disc();
L9_l:;
    ;
    if (save_file != 0) {
        if (((T *)self)->load_officials(save_file) == 0) {
            ((T *)self)->prepare_officials();
            *(s32 *)self = allocate(*(s32 *)official_count * 17);
            i = 0;
            if (*(s32 *)official_count > 0) {
                do {
                    *(s32 *)(i * 17 + *(s32 *)self) = i;
                    *(s32 *)(i * 17 + *(s32 *)self + 4) = 0;
                    *(s16 *)(i * 17 + *(s32 *)self + 12) = 0;
                    *(s8 *)(i * 17 + *(s32 *)self + 15) = 0;
                    *(s16 *)(i * 17 + *(s32 *)self + 10) = 0;
                    *(s16 *)(i * 17 + *(s32 *)self + 8) = 0;
                    strictness = *(s8 *)(i * 43 + *(s32 *)officials + 37);
                    if (strictness > 18) {
                        *(s8 *)(i * 17 + *(s32 *)self + 14) = 1;
                    } else {
                        if (strictness > 12) {
                            *(s8 *)(i * 17 + *(s32 *)self + 14) = 2;
                        } else {
                            if (strictness > 5) {
                                *(s8 *)(i * 17 + *(s32 *)self + 14) = 3;
                            } else {
                                *(s8 *)(i * 17 + *(s32 *)self + 14) = 4;
                            }
                        }
                    }
                    i++;
                } while (i < *(s32 *)official_count);
                return self;
            }
        }
    } else {
        ((T *)self)->prepare_officials();
        *(s32 *)self = allocate(*(s32 *)official_count * 17);
        for (j = 0; j < *(s32 *)official_count; j++) {
            *(s32 *)(j * 17 + *(s32 *)self) = j;
            *(s32 *)(j * 17 + *(s32 *)self + 4) = 0;
            *(s16 *)(j * 17 + *(s32 *)self + 12) = 0;
            *(s8 *)(j * 17 + *(s32 *)self + 15) = 0;
            *(s16 *)(j * 17 + *(s32 *)self + 10) = 0;
            *(s16 *)(j * 17 + *(s32 *)self + 8) = 0;
            *(s8 *)(j * 17 + *(s32 *)self + 16) = -1;
            other_strictness = *(s8 *)(j * 43 + *(s32 *)officials + 37);
            if (other_strictness > 18) {
                *(s8 *)(j * 17 + *(s32 *)self + 14) = 1;
            } else {
                if (other_strictness > 12) {
                    *(s8 *)(j * 17 + *(s32 *)self + 14) = 2;
                } else {
                    if (other_strictness > 5) {
                        *(s8 *)(j * 17 + *(s32 *)self + 14) = 3;
                    } else {
                        *(s8 *)(j * 17 + *(s32 *)self + 14) = 4;
                    }
                }
            }
        }
    }
    return self;
}
