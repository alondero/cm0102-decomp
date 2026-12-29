#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 current_language[];  // g_009b5984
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

u32 fn_005455a0(s32 competition)
{
    u8 frame[4];
    s32 value = *(s32 *)current_language;
    if (value != 0 && value != 1) {
        s32 value_2 = *(s32 *)g_00ae2408;
        if (value_2 == 0) {
            value_2 = (u32)new New0;
            *(s32 *)g_00ae2408 = value_2;
        }
        if (value_2 != 0) {
        s32 value_3 = *(s32 *)(value_2 + 20);
        s32 value_4 = *(s32 *)competition;
        if (value_4 >= value_3) {
            return value_4 * 83 + *(s32 *)(value_2 + 40) - value_3 * 83;
        }
        return value_4 * 83 + *(s32 *)(value_2 + 56);
        }
        return 0;
    }
    return competition + 4;
}
