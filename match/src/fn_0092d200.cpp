#include "match.h"
#include "classes.h"
void before() {}

struct T {
    u32 fn_0092d200();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_0092d200()
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    *(s8 *)(self + 67) = 2;
    *(s8 *)(self + 199) = 2;
    *(s8 *)(self + 194) = 3;
    *(s8 *)(self + 190) = 2;
    *(s16 *)(self + 60) = 1;
    *(s8 *)(self + 195) = 1;
    *(s8 *)(self + 196) = 10;
    *(s8 *)(self + 197) = 4;
    *(s8 *)(self + 198) = 1;
    *(s8 *)(self + 200) = 0;
    *(s8 *)(self + 74) = 3;
    *(s8 *)(self + 191) = 0;
    *(s8 *)(self + 192) = 0;
    *(s8 *)(self + 193) = 0;
    *(s16 *)(self + 58) = 1000;
    *(s8 *)(self + 73) = 7;
    Date o_frame_0(15, 11, *(s16 *)(self + 64), -1);
    *(s16 *)(self + 398) = *(s16 *)&o_frame_0;
    *(s16 *)(self + 400) = -1;
    Date o_frame_8(27, 11, *(s16 *)(self + 64), -1);
    *(s16 *)(self + 182) = *(s16 *)&o_frame_8;
    *(s16 *)(self + 184) = -1;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, self + 169, self + 58, 0);
    return 1;
}
