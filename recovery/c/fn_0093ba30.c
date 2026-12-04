#include "cmre.h"

extern u32 CM_CDECL cm_fn_00942a40(u32, u32);
extern u32 CM_CDECL cm_fn_00942350(u32, u32, u32, u16 *, u16 *);
extern void CM_CDECL cm_fn_0093c5e0(u32);
extern void CM_CDECL cm_fn_009446a0(u32, s32);

s16 CM_CDECL cm_fn_0093ba30(u32 self, u32 text, s16 mode)
{
    union { u32 align; u8 bytes[80]; } local;
    u32 index = 0, count = 0;
    s16 *values = (s16 *)(local.bytes + 16);
    do {
        u8 ch = *(u8 *)(text + (s16)index);
        u32 obj, code;
        s16 n;
        if (!ch) break;
        code = cm_fn_00942a40(self, ((u32)(s32)(s16)index & 0xffff0000u) | ch);
        obj = cm_fn_00942350(self, code & 0xffff, 0,
                             (u16 *)(local.bytes + 2), (u16 *)local.bytes);
        if (*(s16 *)(obj + 0x34) < 0) {
            u16 next = *(u16 *)(*(u32 *)(obj + 0x54) + 2);
            cm_fn_0093c5e0(obj);
            obj = cm_fn_00942350(self, next, 0,
                                 (u16 *)(local.bytes + 2), (u16 *)local.bytes);
        }
        n = *(s16 *)(obj + 0x34);
        if (n != 0 && *(s16 *)(obj + 0x36) > 0) {
            s16 best = mode ? (s16)0x8000 : 0x7fff;
            if (n > 0) {
                u32 end = *(u32 *)(obj + 0x3c);
                u32 start = *(u32 *)(obj + 0x38);
                s32 i;
                for (i = 0; i < n; ++i) {
                    s32 lo = *(s16 *)(start + i * 2);
                    s32 hi = *(s16 *)(end + i * 2);
                    if (lo < hi) {
                        u32 p = *(u32 *)(obj + 0x44) + (u32)lo * 2;
                        s32 j;
                        for (j = lo; j <= hi; ++j, p += 2) {
                            s16 v = *(s16 *)p;
                            if (mode ? v > best : v < best) best = v;
                        }
                    }
                }
            }
            values[(s16)count] = best;
            ++count;
        }
        cm_fn_0093c5e0(obj);
        ++index;
    } while ((s16)index < 32);
    if (!(s16)count) return 0;
    cm_fn_009446a0((u32)values, (s16)count);
    return values[(s16)count >> 1];
}
