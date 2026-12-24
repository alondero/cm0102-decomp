#include "match.h"

extern "C" u8 g_00b63c98[];
s32 fn_007bcee0(s32, s32, u8);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_005fde40(s32);
};

#pragma pack(push, 1)
struct Info { u8 p[0x134]; char name[56]; };
#pragma pack(pop)

s16 fn_007bd190(s32 a1)
{
    Info info;
    s32 result = 2;
    if (fn_007bcee0(a1, (u32)&info, 3) != 0) {
        switch (strlen((s8 *)info.name)) { case 0: result = 1; break; default: result = strcmp((s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fde40(0), (s8 *)info.name) != 0 ? 5 : 9; }
    }
    return result;
}
