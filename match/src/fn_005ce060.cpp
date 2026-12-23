#include "match.h"

extern "C" u8 g_00adadf8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2c90[];
struct T {
    u32 fn_005aaf00();
};
struct V14_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual u32 call(u32, s32); };

u32 fn_005ce060(s8 flag)
{
    u32 count;
    u32 index;
    u32 table;
    u32 receiver;
    u32 vtable;
    u32 (__fastcall *method)(u32, u32, s32);
    u32 receiver_1;
    count = *(u32 *)g_00adadf8;
    index = 0;
    if ((s32)count > 0) {
        do {
            table = *(u32 *)g_00adadfc;
            receiver = *(u32 *)(table + index * 4u);
            if (receiver != 0) {
                vtable = *(u32 *)receiver;
                method = (u32 (__fastcall *)(u32, u32, s32))*(u32 *)(vtable + 0x14u);
                ((V14_0 *)receiver)->call((u32)g_00ae2c90, (s32)flag);
            }
            count = *(u32 *)g_00adadf8;
            index += 1u;
        } while ((s32)index < (s32)count);
    }
    if (flag != 0) {
        receiver_1 = *(u32 *)g_00ae2a58;
        return ((T *)receiver_1)->fn_005aaf00();
    }
    return count;
}
