#include "cmre.h"

#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)

extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 CM_THISCALL cm_fn_008b5220(u32 self, u32 arg)
{
    u8 scratch[0x6c];
    u32 stream;
    u32 n;
    u32 i;

    if (arg == 0) {
        return 0;
    }

    stream = (u32)cm_fn_00945b00(arg, (volatile s8 *)&DAT_0098f928);
    if (stream == 0) {
        return 0;
    }

    /* One 106-byte read into the local scratch area at L+0. */
    n = cm_fn_00945bfe((u32)&scratch[0], 0x6a, 1, stream);
    if (n != 1) {
        cm_fn_00945a09(stream);
        return 0;
    }
    if (*(u32 *)&scratch[0] != 0x200cb) {
        cm_fn_00945a09(stream);
        return 0;
    }
    if (*(u8 *)&scratch[4] != 1) {
        cm_fn_00945a09(stream);
        return 0;
    }

    /* Copy 26 dwords then one word from the scratch area to self+0x29. */
    for (i = 0; i < 26; i++) {
        *(u32 *)(self + 0x29 + i * 4) = *(u32 *)&scratch[i * 4];
    }
    *(u16 *)(self + 0x29 + 104) = *(u16 *)&scratch[104];

    n = cm_fn_00945bfe(self + 4, 1, 5, stream);
    if (n != 5) {
        cm_fn_00945a09(stream);
        return 0;
    }
    n = cm_fn_00945bfe(self + 9, 1, 0xc, stream);
    if (n != 0xc) {
        cm_fn_00945a09(stream);
        return 0;
    }
    n = cm_fn_00945bfe(self + 0x15, 1, 1, stream);
    if (n != 1) {
        cm_fn_00945a09(stream);
        return 0;
    }
    n = cm_fn_00945bfe(self + 0x16, 2, 1, stream);
    if (n != 1) {
        cm_fn_00945a09(stream);
        return 0;
    }
    n = cm_fn_00945bfe(self + 0x18, 0x11, 1, stream);
    if (n != 1) {
        cm_fn_00945a09(stream);
        return 0;
    }

    cm_fn_00945a09(stream);
    cm_fn_00944cff(arg, 0, 0, (void *)(self + 0x2e), 0);
    *(u32 *)(self + 0x93) = 1;
    *(u32 *)(self + 0x97) = 1;
    return 1;
}
