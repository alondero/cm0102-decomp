#include "match.h"

extern "C" u8 BELGIAN_THIRD_DIVISION_A[];  // g_009cf5a4
extern "C" u8 BELGIAN_THIRD_DIVISION_B[];  // g_009cf5a8
extern "C" u8 BELGIAN_THIRD_DIVISION[];  // g_009cf7c4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" void fn_00945333(u32 *, u32, u32, void *);
void compare_clubs_by_latitude_database();  // fn_0053fe50

void fn_0041ef70()
{
    u32 arr_2[32];
    u32 *arr;
    u32 p;
    s8 cVar4 = 0;
    u32 iVar6 = *(u32 *)BELGIAN_THIRD_DIVISION_A * 0x6bu + *(u32 *)competitions;
    u32 iVar7 = *(u32 *)BELGIAN_THIRD_DIVISION_B * 0x6bu + *(u32 *)competitions;
    s16 sVar2 = 0;
    u32 iVar1 = *(u32 *)clubs;
    if ((s32)*(u32 *)club_count > 0) {
        do {
            p = *(u32 *)(iVar1 + 0x57u);
            if (p != 0u && *(u32 *)p == *(u32 *)BELGIAN_THIRD_DIVISION) {
                s32 idx = (s32)cVar4;
                cVar4 = (s8)(cVar4 + 1);
                arr_2[idx] = iVar1;
                if (cVar4 == 0x20) {
                    break;
                }
            }
            sVar2 = (s16)(sVar2 + 1);
            iVar1 += 0x245u;
        } while ((s32)sVar2 < (s32)*(u32 *)club_count);
    }
    fn_00945333(arr_2, (u32)(s32)cVar4, 4u, (void *)(u32)compare_clubs_by_latitude_database);
    arr = (u32 *)arr_2;
    for (s16 i = 0; i < 0x20; i++) {
        p = arr[i];
        if (i < 0x10) {
            *(u32 *)(p + 0x60u) = iVar6;
        } else {
            *(u32 *)(p + 0x60u) = iVar7;
        }
    }
}
