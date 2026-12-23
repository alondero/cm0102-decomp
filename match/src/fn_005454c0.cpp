#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009b5984[];
extern "C" u8 g_00ae2408[];
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void fn_00544fc0();
};

static __forceinline void make__40__0(u32 v1)
{
    *(s32 *)(v1 + 32) = 0;
    *(s32 *)(v1 + 36) = 0;
    *(s32 *)(v1 + 40) = 0;
    *(s32 *)(v1 + 44) = 0;
    *(s32 *)(v1 + 48) = 0;
    *(s32 *)(v1 + 52) = 0;
    *(s32 *)(v1 + 56) = 0;
    *(s32 *)(v1 + 60) = 0;
    ((T *)v1)->fn_00544fc0();
}

u32 fn_005454c0(s32 a1)
{
    s32 v2;
    v2 = *(s32 *)g_009b5984;
    if (v2 != 0 && v2 != 1) {
        if (*(s32 *)g_00ae2408 == 0) {
            *(s32 *)g_00ae2408 = (u32)new New0;
        }
        if (*(s32 *)g_00ae2408 != 0) {
            return *(s32 *)a1 * 109 + *(s32 *)(*(s32 *)g_00ae2408 + 44) + 79;
        }
        return 0;
    }
    return a1 + 83;
}
