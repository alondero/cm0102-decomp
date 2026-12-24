#include "match.h"

struct R { char a[0x42]; s8 wanted; };

struct T {
    char pad[0x30]; s32 level;
    u32 fn_004386e0(u32, u32);
    u32 fn_00438760(u8);
    u32 fn_00685d30(u32, u32);
};
struct V4_0 { virtual void v0(); virtual u32 call(u32, u32); };

u32 T::fn_004386e0(u32 record, u32 option)
{
    u32 self = (u32)this;
    u8 category;
    s16 required;
    u8 next;
    u32 table;
    u32 saved;
    u32 index;
    u32 child;
    u32 vtable;
    u32 target;
    ((T *)self)->fn_00685d30(record, option);
    if (*(s8 *)(record + 0x42) == -1) {
        if (*(s16 *)(record + 0x34) >= 11) *(s8 *)(record + 0x42) = 1; else *(s8 *)(record + 0x42) = 0;
        while (((T *)self)->level < ((R *)record)->wanted)
            ((T *)self)->fn_00438760((u8)*(s32 *)(self + 0x30) + 1);
        saved = *(u32 *)(self + 8);
        *(u32 *)(self + 8) = 0;
        ((V4_0 *)*(u32 *)(*(u32 *)(self + 0xc) + *(s8 *)(record + 0x42) * 4))->call(record, option);
        *(u32 *)(self + 8) = saved;
        *(s8 *)(record + 0x42) = -1;
    }
    return 1;
}
