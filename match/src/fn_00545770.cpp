#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
extern "C" u8 g_00ae23fc[];
extern "C" u8 g_00ae2408[];
static __forceinline void make__40__0(u32);
struct New0 { u8 body[0x40]; New0() { make__40__0((u32)this); } };
struct T {
    void load_language_names();  // fn_00544fc0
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
    ((T *)v1)->load_language_names();
}

u32 fn_00545770(s32 club)
{
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        if (*(s32 *)g_00ae2408 == 0) {
            *(s32 *)g_00ae2408 = (u32)new New0;
        }
        if (*(s32 *)g_00ae2408 != 0) {
            if (*(s32 *)g_00ae23fc != 0) {
                return *(s32 *)(*(s32 *)g_00ae23fc + *(s32 *)club * 4) * 79 + *(s32 *)(*(s32 *)g_00ae2408 + 32) + 52;
            }
            if (*(s32 *)club < *(s32 *)*(s32 *)g_00ae2408) {
                return *(s32 *)club * 79 + *(s32 *)(*(s32 *)g_00ae2408 + 32) + 52;
            }
        }
        return 0;
    }
    return club + 56;
}
