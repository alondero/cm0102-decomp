#include "match.h"
#include "classes.h"
void before() {}

struct seh_frame {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];
struct T {
    void fn_006ac060(u32 *, s8, s8, s16, s8);
    void fn_00785790(u32, u32);
    void fn_007861e0(u32, u32);
};

void T::fn_006ac060(u32 *object, s8 first, s8 second, s16 third, s8 fourth)
{
    u32 unused_this = (u32)this;
    u32 nested;
    u32 target;
    u32 first_value;
    u32 p;
    u32 global;
    if ((u32)object != 0) {
        nested = *(u32 *)((u8 *)object + 0x39);
        if (nested != 0) {
            target = *(u32 *)(nested + 0x53);
            if (target != 0) {
                Message o_local(0x178a, 0);
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(0, object[0]);
                p = object[1];
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(1, *(u32 *)(p + 0x33));
                p = object[2];
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(2, *(u32 *)(p + 0x33));
                p = object[3];
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(3, *(u32 *)(p + 0x33));
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(4, (u32)(s32)first);
                nested = *(u32 *)((u8 *)object + 0x39);
                target = *(u32 *)(nested + 0x53);
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(5, *(u32 *)target);
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(6, (u32)(s32)second);
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(7, (u32)(s32)third);
                ((T *)(void *)(u8 *)&o_local)->fn_00785790(8, (u32)(s32)fourth);
                nested = *(u32 *)((u8 *)object + 0x39);
                ((T *)(void *)*(u32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_local, nested);
            }
        }
    }
}
