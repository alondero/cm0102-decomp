#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cfa14[];
extern "C" u8 g_00ae23a4[];
extern "C" u8 g_00b74318[];
struct T {
    s32 fn_0051f890(s32, s32);
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
    u32 fn_00915e40(s32, s32);
};

u32 T::fn_00915e40(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_1c[8];
    s8 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    Date o_frame(10, 0, *(s16 *)(self + 64), -1);
    *(Words2 *)local_1c = *(Words2 *)a1;
    if (*(s16 *)(local_1c + 2) == *(s16 *)((u8 *)&o_frame + 2) && (s16)*(s32 *)local_1c == *(s16 *)&o_frame && a2 != 0) {
        ((T *)*(s32 *)g_00b74318)->fn_00775070(*(s32 *)g_00ae23a4 + *(s32 *)g_009cfa14 * 198, 0);
        v6 = 0;
        if (*(s32 *)(self + 182) > 0) {
            v5 = 0;
            do {
                v7 = *(s32 *)(*(s32 *)(self + 178) + v5 * 4);
                if (v7 != 0) {
                    ((T *)*(s32 *)g_00b74318)->fn_00775220(*(s32 *)(v7 + 83), *(s32 *)(self + 4));
                }
                v6 = v6 + 1;
                v5 = v6;
            } while (v5 < *(s32 *)(self + 182));
        }
        v1 = -1;
        if (*(s32 *)(self + 48) >= -1) {
            do {
                if (v1 == -1) {
                    for (v4 = 0; v4 < *(s16 *)(self + 62); v4 = v4 + 1) {
                        ((T *)*(s32 *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(*(s32 *)(self + 167) + v4 * 6) + 83), *(s32 *)(self + 4));
                    }
                } else {
                    v3 = 0;
                    v2 = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
                    if (*(s16 *)(v2 + 62) > 0) {
                        do {
                            ((T *)*(s32 *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(v3 * 59 + *(s32 *)(v2 + 177)) + 83), *(s32 *)(self + 4));
                            v3 = v3 + 1;
                        } while (v3 < *(s16 *)(v2 + 62));
                    }
                }
                v1 = v1 + 1;
            } while (v1 <= *(s32 *)(self + 48));
        }
    }
    return ((T *)self)->fn_0051f890(a1, a2);
}
