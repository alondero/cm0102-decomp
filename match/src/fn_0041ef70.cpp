#include "match.h"

extern "C" u8 g_009cf5a4[];
extern "C" u8 g_009cf5a8[];
extern "C" u8 g_009cf7c4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" void fn_00945333(u32 *, u32, u32, void *);
void fn_0053fe50();

void fn_0041ef70()
{
    u32 local_80[32];
    u32 *arr;
    u32 iVar1;
    u32 iVar6;
    u32 iVar7;
    u32 p;
    s16 sVar2;
    s8 cVar4;
    s32 idx;
    s16 i;
    cVar4 = 0;
    iVar6 = *(u32 *)g_009cf5a4 * 0x6bu + *(u32 *)g_00ae23d0;
    iVar7 = *(u32 *)g_009cf5a8 * 0x6bu + *(u32 *)g_00ae23d0;
    sVar2 = 0;
    iVar1 = *(u32 *)g_00ae23b4;
    if ((s32)*(u32 *)g_00ae235c > 0) {
        do {
            p = *(u32 *)(iVar1 + 0x57u);
            if (p != 0u && *(u32 *)p == *(u32 *)g_009cf7c4) {
                idx = (s32)cVar4;
                cVar4 = (s8)(cVar4 + 1);
                local_80[idx] = iVar1;
                if (cVar4 == 0x20) {
                    break;
                }
            }
            sVar2 = (s16)(sVar2 + 1);
            iVar1 = iVar1 + 0x245u;
        } while ((s32)sVar2 < (s32)*(u32 *)g_00ae235c);
    }
    fn_00945333(local_80, (u32)(s32)cVar4, 4u, (void *)(u32)fn_0053fe50);
    arr = (u32 *)local_80;
    for (i = 0; i < 0x20; i++) {
        p = arr[i];
        if (i < 0x10) {
            *(u32 *)(p + 0x60u) = iVar6;
        } else {
            *(u32 *)(p + 0x60u) = iVar7;
        }
    }
}
