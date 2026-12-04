#include "cmre.h"

/* Original: preferred-image VA 0x005fb160, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * ECX read before written at 0x005fb173 (mov ebx,ecx); ret 0 -> thiscall. */

extern void cm_fn_005e8290(const char *message, const char *detail, int flags);
extern u32 CM_CDECL cm_fn_0090bde0(u32 first, u32 second);
extern u32 CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern void CM_CDECL cm_fn_00944cff(u32 format, u32 zero1, u32 zero2,
                                    void *local100, void *local0);
extern u32 CM_CDECL cm_fn_00944e46(u32 size);
extern void CM_CDECL cm_fn_009452ca(u32 arg);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern u32 CM_CDECL cm_fn_00945b00(u32 path, u32 mode);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 size, u32 stream);

u32 CM_THISCALL cm_fn_005fb160(u32 self)
{
    u8 scratch[0x200];
    u32 first = (u32)cm_fn_0090bde0(0x00987da0u, 0x009cf10cu);
    u32 stream = cm_fn_00945b00(first, 0x0098f928u);

    if (stream == 0)
        return 0;

    u32 result = cm_fn_00945bfe(self + 4u, 2, 1, stream);
    if (result == 1) {
        s16 count = *(volatile s16 *)(self + 4u);
        u32 size = ((u32)(s32)count << 4) + (u32)(s32)count;
        size <<= 1;
        u32 root = (u32)cm_fn_00944e46(size);
        *(volatile u32 *)self = root;
        if (root != 0) {
            result = cm_fn_00945bfe(root, 0x22u,
                                    (u32)(s32)*(volatile s16 *)(self + 4u), stream);
            if (result == (u32)(s32)*(volatile s16 *)(self + 4u)) {
                (void)cm_fn_00945a09(stream);
                return 1;
            }
            cm_fn_00944cff(0x009cf0d8u, 0, 0, scratch, scratch + 0x100);
            u32 message = (u32)cm_fn_0090d130();
            cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, message,
                           scratch, scratch + 0x100, 0x45cu);
            cm_fn_005e8290((const char *)0x009870e0u,
                           (const char *)0x00ae24d0u, 0);
            CM_GLOBAL(volatile u32, 0x00b67a34u) = 0;
            (void)cm_fn_00945a09(stream);
            cm_fn_009452ca(*(volatile u32 *)self);
            return 0;
        }
        cm_fn_00944cff(0x009cf0d8u, 0, 0, scratch, scratch + 0x100);
        u32 message = (u32)cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, message,
                       scratch, scratch + 0x100, 0x452u);
        cm_fn_005e8290((const char *)0x009870e0u,
                       (const char *)0x00ae24d0u, 0);
        CM_GLOBAL(volatile u32, 0x00b67a34u) = 0;
        (void)cm_fn_00945a09(stream);
        return 0;
    }
    cm_fn_00944cff(0x009cf0d8u, 0, 0, scratch + 0x100, scratch);
    u32 message = (u32)cm_fn_0090d130();
    cm_fn_00944c9f(0x00ae24d0u, 0x009870e8u, message,
                   scratch + 0x100, scratch, 0x448u);
    cm_fn_005e8290((const char *)0x009870e0u,
                   (const char *)0x00ae24d0u, 0);
    CM_GLOBAL(volatile u32, 0x00b67a34u) = 0;
    (void)cm_fn_00945a09(stream);
    return 0;
}
