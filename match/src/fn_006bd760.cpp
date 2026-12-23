#include "match.h"

extern "C" u8 g_00b67a64[];
s8 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_006bd840();
#pragma pack(push, 1)
struct Item { u8 p[0x19]; s8 f; u8 q[446 - 0x1a]; };
#pragma pack(pop)
struct T {
    void fn_006bd760();
};

void T::fn_006bd760()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    v3 = 0;
    v1 = 20;
    *(s8 *)(self + 0x8eb8) = 0;
    do {
        v2 = fn_0090cfc0(2);
        Item *it = (Item *)(self + v2 * 0x22d8 + 0x4796) + v3;
        if (it->f >= 0) {
            *(Item **)(self + *(s8 *)(self + 0x8eb8) * 4 + 0x8f7e) = it;
            *(s8 *)(self + 0x8eb8) += 1;
        }
        it = (Item *)(self + (v2 == 0) * 0x22d8 + 0x4796) + v3;
        if (it->f >= 0) {
            *(Item **)(self + *(s8 *)(self + 0x8eb8) * 4 + 0x8f7e) = it;
            *(s8 *)(self + 0x8eb8) += 1;
        }
        v3 = v3 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    *(s32 *)g_00b67a64 = self;
    fn_00945333(self + 0x8f7e, *(s8 *)(self + 0x8eb8), 4, (u32)fn_006bd840);
}
