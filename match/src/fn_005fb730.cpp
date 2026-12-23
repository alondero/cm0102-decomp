#include "match.h"

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005fb700();
struct T {
    void fn_005fb730();
    void fn_008e5710();
};

void T::fn_005fb730()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (*(s32 *)self != 0) {
        v2 = 0;
        if (*(s32 *)(self + 4) > 0) {
            do {
                v7 = *(s32 *)(v2 * 0xa6ef + *(s32 *)self + 0x9a59);
                if (v7 != 0) {
                    *(s32 *)v7 = 0;
                    v6 = *(s32 *)(v2 * 0xa6ef + *(s32 *)self + 0x9a59);
                    if (v6 != 0) {
                        ((T *)v6)->fn_008e5710();
                        fn_00944c94(v6);
                    }
                }
                v5 = *(s32 *)(v2 * 0xa6ef + *(s32 *)self + 0x9a5d);
                if (v5 != 0) {
                    *(s32 *)v5 = 0;
                    v4 = *(s32 *)(v2 * 0xa6ef + *(s32 *)self + 0x9a5d);
                    if (v4 != 0) {
                        ((T *)v4)->fn_008e5710();
                        fn_00944c94(v4);
                    }
                }
                v3 = *(s32 *)(v2 * 0xa6ef + *(s32 *)self + 0xa6e3);
                if (v3 != 0) {
                    fn_009452ca(v3);
                }
                v2 = v2 + 1;
            } while (v2 < *(s32 *)(self + 4));
        }
        v1 = *(s32 *)self;
        if (v1 != 0) {
            fn_009462bb(v1, 0xa6ef, *(s32 *)(v1 - 4), (u32)fn_005fb700);
            fn_00944c94(v1 - 4);
        }
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
    }
}
