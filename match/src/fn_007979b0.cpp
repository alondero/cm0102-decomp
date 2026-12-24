#include "match.h"
#include "classes.h"
void before() {}

struct T {
    u32 fn_007979b0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_007979b0()
{
    s32 self = (s32)this;
    s16 v1;
    *(s8 *)(self + 194) = 3;
    *(s16 *)(self + 60) = 1;
    *(s8 *)(self + 195) = 1;
    *(s8 *)(self + 67) = 2;
    *(s8 *)(self + 198) = 2;
    *(s8 *)(self + 190) = 2;
    *(s8 *)(self + 196) = 8;
    *(s8 *)(self + 197) = 1;
    *(s8 *)(self + 199) = 4;
    *(s8 *)(self + 191) = 0;
    *(s8 *)(self + 192) = 0;
    *(s8 *)(self + 193) = 0;
    *(s16 *)(self + 217) = 40;
    *(s8 *)(self + 73) = 3;
    *(s8 *)(self + 74) = 3;
    Date o_frame(20, 7, *(s16 *)(self + 64), 5);
    *(s16 *)(self + 182) = *(s16 *)&o_frame;
    *(s16 *)(self + 184) = 0;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, self + 169, self + 58, 0);
    return 1;
}
