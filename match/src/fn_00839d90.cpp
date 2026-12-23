#include "match.h"

extern "C" u8 g_00ae235c[];
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00839d90();
};

void T::fn_00839d90()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (*(s32 *)(self + 220) != 0) {
        v7 = 0;
        if (*(s32 *)g_00ae235c > 0) {
            v8 = 0;
            do {
                fn_009452ca(*(s32 *)(v8 + *(s32 *)(self + 220)));
                v7 = v7 + 1;
                *(s32 *)(v8 + *(s32 *)(self + 220)) = 0;
                v8 = v8 + 9;
            } while (v7 < *(s32 *)g_00ae235c);
        }
        fn_009452ca(*(s32 *)(self + 220));
        *(s32 *)(self + 220) = 0;
    }
    v5 = self + 24;
    v3 = 2;
    do {
        v4 = 16;
        do {
            v6 = *(s32 *)v5;
            if (v6 != 0) {
                fn_009452ca(v6);
                *(s32 *)v5 = 0;
            }
            v5 = v5 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
        v3 = v3 - 1;
    } while (v3 != 0);
    v2 = *(s32 *)self;
    if (v2 != 0) {
        fn_009452ca(v2);
        *(s32 *)self = 0;
    }
    v1 = *(s32 *)(self + 4);
    if (v1 != 0) {
        fn_009452ca(v1);
        *(s32 *)(self + 4) = 0;
    }
}
