#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf76c[];
extern "C" u8 g_00adadfc[];
struct T {
    u32 fn_00921040();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00921040()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)g_00adadfc;
    if (v2 != 0) {
        v1 = *(s32 *)(v2 + *(s32 *)g_009cf76c * 4);
        if (v1 != 0) {
            *(s8 *)(self + 239) = *(s8 *)(v1 + 238);
        }
    }
    *(s16 *)(self + 60) = 2;
    *(s8 *)(self + 194) = 3;
    *(s8 *)(self + 67) = 2;
    *(s8 *)(self + 198) = 2;
    *(s8 *)(self + 190) = 4 - *(s8 *)(self + 239) - *(s8 *)(self + 238);
    *(s8 *)(self + 195) = 1;
    *(s8 *)(self + 196) = 10;
    *(s16 *)(self + 171) = 0;
    *(s16 *)(self + 219) = 0;
    *(s8 *)(self + 197) = 1;
    *(s8 *)(self + 199) = 3;
    *(s8 *)(self + 191) = 1;
    *(s8 *)(self + 192) = 0;
    *(s8 *)(self + 193) = 0;
    *(s8 *)(self + 73) = 7;
    *(s8 *)(self + 74) = 3;
    *(s16 *)(self + 167) = -1;
    Date o_frame(25, 0, *(s16 *)(self + 64), 5);
    *(s16 *)(self + 182) = *(s16 *)&o_frame;
    *(s16 *)(self + 184) = 0;
    *(s32 *)(self + 186) = ((V3c_0 *)self)->call(-1, self + 169, self + 58, 0);
    return 1;
}
