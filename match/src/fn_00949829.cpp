#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_0096710c[];
extern "C" u8 g_00ad6d5c[];
extern "C" u8 g_00de3010[];
extern "C" void fn_009497d3(s32);

extern "C" void fn_00949829(s32 count)
{
    s32 *preg;
    s32 *cur;
    s32 decommitted;
    s32 page;
    u32 *pent;
    s32 off;
    preg = *(s32 **)g_00ad6d5c;
    do {
        if (preg[4] != -1) {
            decommitted = 0;
            pent = (u32 *)((u8 *)preg + 0x2010);
            for (off = 0x3ff000; off >= 0; off -= 0x1000, pent -= 2) {
                if (*pent == 240) {
                    if ((*(s32 (__stdcall **)(s32, s32, s32))g_0096710c)(off + preg[4], 0x1000, 0x4000)) {
                        *pent = 0xffffffff;
                        --*(s32 *)g_00de3010;
                        if (preg[3] == 0 || (u32)preg[3] > (u32)pent) {
                            preg[3] = (s32)pent;
                        }
                        decommitted++;
                        if (--count == 0) {
                            break;
                        }
                    }
                }
            }
            cur = preg;
            preg = (s32 *)preg[1];
            if (decommitted && cur[6] == -1) {
                s32 *p = cur + 8;
page = 1;
 while (page < 1024) {
 if (*p != -1) break;
 page++;
 p += 2;
 }
                if (page == 1024) {
                    fn_009497d3((s32)cur);
                }
            }
        }
    } while (preg != *(s32 **)g_00ad6d5c && count > 0);
}
