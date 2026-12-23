#include "match.h"

extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005a53c0();
struct T {
    void fn_008961e0();
};

void T::fn_008961e0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)(self + 1521);
    if (v4 != 0) {
        fn_009462bb(v4, 0x18e3, *(s32 *)(v4 - 4), (u32)fn_005a53c0);
        fn_00944c94(v4 - 4);
        *(s32 *)(self + 1521) = 0;
        *(s32 *)(self + 1525) = 0;
    }
    v3 = *(s32 *)(self + 1529);
    if (v3 != 0) {
        fn_009462bb(v3, 0x18e3, *(s32 *)(v3 - 4), (u32)fn_005a53c0);
        fn_00944c94(v3 - 4);
        *(s32 *)(self + 1529) = 0;
        *(s32 *)(self + 1533) = 0;
    }
    v2 = *(s32 *)(self + 1537);
    if (v2 != 0) {
        fn_009452ca(v2);
        *(s32 *)(self + 1537) = 0;
        *(s32 *)(self + 1541) = 0;
    }
    v1 = *(s32 *)self;
    if (v1 != 0) {
        fn_00944c94(v1);
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
    }
}
