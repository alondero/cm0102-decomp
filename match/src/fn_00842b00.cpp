#include "match.h"
#include "classes.h"
void before() {}

extern "C" void fn_00944c94(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(push, 1)
struct Item37 { u8 p0[15]; s32 who; u8 p1[4]; s32 when; u8 p2[10]; };
struct Row9 { Item37 *list; s32 other; s8 mark; };
#pragma pack(pop)
struct T {
    void fn_0068d040();
    s32 fn_0068d1b0();
    void fn_00842180(s32, s32, s32, s32, s32);
    void fn_00842b00(s32, s8);
};

void T::fn_00842b00(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    v1 = (u32)new fn_0068d020();
    ((T *)self)->fn_00842180(a1, v1, 1, 3, 0);
    v9 = *(s16 *)v1;
    if (v9 != 0) {
        v2 = 0;
        *(s32 *)(v1 + 10) = *(s32 *)(v1 + 2);
        v7 = self;
        if (v9 > 0) {
            do {
                v8 = ((T *)v1)->fn_0068d1b0();
                if (v8 != 0) {
                    Row9 *row = &(*(Row9 **)(v7 + 220))[*(s32 *)(v8 + 4)];
                    row->mark = 100;
                    if (a2 != 0) {
                        v5 = 0;
                        v3 = 40;
                        do {
                            if (row->list[v5].who == *(s32 *)a1 && row->list[v5].when > -1) {
                                row->list[v5].when = -1;
                            }
                            v5++;
                            v3--;
                        } while (v3 != 0);
                        v7 = self;
                    }
                }
                v2 = v2 + 1;
            } while (v2 < *(s16 *)v1);
        }
    }
    if (v1 != 0) {
        ((T *)v1)->fn_0068d040();
        fn_00944c94(v1);
    }
}
