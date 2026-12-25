#include "match.h"
#include "classes.h"
void before() {}
inline void *operator new(unsigned int, void *p) { return p; }

extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
struct T {
    Date fn_00417c10(s32);
    s16 fn_008d0bb0(s32, s32);
};

s16 T::fn_008d0bb0(s32 a1, s32 a2)
{
    u8 frame[0x3c];
    Date *o_first = (Date *)(frame + 0);
    Date *o_early = (Date *)(frame + 8);
    Date *o_start = (Date *)(frame + 16);
    Date *o_late = (Date *)(frame + 24);
    Date *result = (Date *)(frame + 32);
    Date *other = (Date *)(frame + 40);
    s32 v1;
    s16 today;
    new (o_start) Date(1, 6, g_00ae2c92, -1);
    new (o_first) Date(31, 6, g_00ae2c92, -1);
    new (o_late) Date(15, 11, g_00ae2c92, -1);
    new (o_early) Date(15, 0, g_00ae2c92, -1);
    today = *(s16 *)g_00ae2c90;
    if (today >= *(s16 *)o_start && today <= *(s16 *)o_first) {
        v1 = (s32)&(*result = ((T *)a1)->fn_00417c10((u32)g_00ae2c90));
        if (a2 != 0) {
            v1 = (s32)&(*result = ((T *)a2)->fn_00417c10((u32)o_first));
        }
    } else if (today >= *(s16 *)o_late) {
        v1 = (s32)&(*result = ((T *)a1)->fn_00417c10((u32)g_00ae2c90));
        if (a2 != 0) {
            v1 = (s32)&(*other = ((T *)a2)->fn_00417c10((u32)new (result) Date(15, 0, (s16)(g_00ae2c92 + 1), -1)));
        }
    } else if (today <= *(s16 *)o_early) {
        v1 = (s32)&(*other = ((T *)a1)->fn_00417c10((u32)g_00ae2c90));
        if (a2 != 0) {
            v1 = (s32)&(*other = ((T *)a2)->fn_00417c10((u32)o_early));
        }
    } else if (today < *(s16 *)o_start) {
        v1 = (s32)&(*other = ((T *)a1)->fn_00417c10((u32)o_start));
        if (a2 != 0) {
            v1 = (s32)&(*other = ((T *)a2)->fn_00417c10((u32)o_first));
        }
    } else {
        v1 = (s32)&(*other = ((T *)a1)->fn_00417c10((u32)o_late));
        if (a2 != 0) {
            v1 = (s32)&(*result = ((T *)a2)->fn_00417c10((u32)new (other) Date(15, 0, (s16)(g_00ae2c92 + 1), -1)));
        }
    }
    return v1;
}
