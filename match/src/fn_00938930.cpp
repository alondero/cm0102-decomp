#include "match.h"

void fn_00936e80();
void fn_00936eb0();
void fn_00936ee0();
void fn_00936f10();
void fn_00936f40();
void fn_00936f80();

void fn_00938930(s32 a1)
{
    s32 v1;
    u32 v2;
    v2 = *(s32 *)(a1 + 4) - 24;
    v1 = *(s32 *)(a1 + 40) + 112;
    switch ((s32)v2) {
    case 0:
        *(s32 *)v1 = (u32)fn_00936f10;
        return;
    case 1:
        *(s32 *)v1 = (u32)fn_00936f40;
        return;
    case 37:
        *(s32 *)v1 = (u32)fn_00936e80;
        return;
    case 98:
        *(s32 *)v1 = (u32)fn_00936f80;
        return;
    case 101:
        *(s32 *)v1 = (u32)fn_00936eb0;
        return;
    case 100:
        *(s32 *)v1 = (u32)fn_00936ee0;
        break;
    }
}
