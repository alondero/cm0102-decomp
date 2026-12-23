#include "match.h"

extern "C" u8 g_009cf568[];
struct T {
    u32 fn_005f6340();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, u32, u32, u32); };

u32 T::fn_005f6340()
{
    u32 obj = (u32)this;
    s32 global_value;
    u32 vtable;
    u32 target;
    u32 result;
    *(u16 *)(obj + 0x3c) = 2;
    *(u8 *)(obj + 0xc4) = 2;
    *(u8 *)(obj + 0xc6) = 2;
    *(u8 *)(obj + 0xc2) = 3;
    *(u8 *)(obj + 0xc3) = 1;
    *(u8 *)(obj + 0x42) = 1;
    *(u8 *)(obj + 0xc5) = 1;
    *(u8 *)(obj + 0xc7) = 0;
    *(u8 *)(obj + 0xbe) = 1;
    *(u8 *)(obj + 0xbf) = 0;
    *(u8 *)(obj + 0xc0) = 0;
    *(u8 *)(obj + 0xc1) = 0;
    *(s32 *)(obj + 0x1c) = *(s32 *)g_009cf568;
    *(u8 *)(obj + 0xf1) = 0;
    *(u8 *)(obj + 0xf0) = 0;
    *(u8 *)(obj + 0xef) = 0;
    *(u8 *)(obj + 0xee) = 0;
    *(u8 *)(obj + 0x4a) = 3;
    *(s32 *)(obj + 0x20) = -1;
    *(u8 *)(obj + 0x49) = 7;
    *(u32 *)(obj + 0xba) = ((V3c_0 *)obj)->call(-1, obj + 0xa9, obj + 0x3a, 0);
    return 1;
}
