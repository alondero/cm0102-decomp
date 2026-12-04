#include "cmre.h"

extern u32 CM_CDECL cm_fn_00412f00(u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_004142c0(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_0086c390(u32, u32, u32, u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_009304f0(u32, u32);

void CM_THISCALL cm_fn_009302f0(u32 self, u32 input_arg, u32 flag)
{
    volatile s32 *const input_home = (volatile s32 *)((u32)__builtin_frame_address(0) + 8u);
    const u32 input = (u32)*input_home;
    u32 i, person, club, a, b, value, result;
    s32 index, clubindex;
    (void)input_arg;
    cm_fn_004142c0(CM_GLOBAL(volatile u32, 0x00ad9c60), input, self + 0x23, self + 0x27);
    if (flag)
        cm_fn_009304f0(self, input);
    for (i = 0; i < 3; ++i) {
        index = *(volatile s32 *)(input + 0x0e + i * 0x18);
        if (index < 0)
            continue;
        person = CM_GLOBAL(volatile u32, 0x00ae23bc) + (u32)index * 110;
        clubindex = *(volatile s32 *)(input + 0x16 + i * 0x18);
        club = clubindex < 0 ? 0 : CM_GLOBAL(volatile u32, 0x00ae23b4) + (u32)clubindex * 581;
        if (person) {
            if (i == 0) {
                value = *(volatile u32 *)(self + 0x19);
                b = ((u32)clubindex & 0xffff0000u) | *(volatile u16 *)(self + 0x17);
                a = *(volatile u16 *)(self + 0x15);
            } else {
                s32 t = *(volatile s16 *)(self + 0x17);
                const u32 scale_va = i == 1 ? 0x00969040u : 0x00968968u;
                value = *(volatile u32 *)(self + 0x19);
                *input_home = t;
                t = *input_home;
                /* Original __ftol calls at 0x009303e5 and 0x0093047f. */
                b = (u32)(long long)((long double)t * CM_GLOBAL(volatile double, scale_va));
                *input_home = *(volatile s16 *)(self + 0x15);
                t = *input_home;
                /* Original __ftol calls at 0x009303fd and 0x00930497. */
                a = (u32)(long long)((long double)t * CM_GLOBAL(volatile double, scale_va));
            }
            cm_fn_00412f00(person, club, a, b, value);
        }
        value = *(volatile u8 *)(self + 0x1d);
        a = *(volatile u16 *)input;
        b = *(volatile u32 *)(self + 5);
        result = cm_fn_0086c390(CM_GLOBAL(volatile u32, 0x00dd7f00), person, club, b, a, value, i + 1);
    }
    (void)result;
}
