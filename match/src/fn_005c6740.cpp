#include "match.h"
#include "classes.h"
void before() {}

#pragma pack(push, 1)
struct It { Date date; u8 p[8]; s32 id; u8 q[5]; };
struct Ev { s32 id; u8 p[4]; s8 n; It e[1]; };
#pragma pack(pop)
struct T {
    s32 fn_005c6740(s32, s32, s32, s32);
    s32 fn_0068d1b0();
};

s32 T::fn_005c6740(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    Date o_frame(a1, a2);
    if (*(s32 *)(self + 0x34cc) != 0) {
        *(s32 *)(*(s32 *)(self + 0x34cc) + 10) = *(s32 *)(*(s32 *)(self + 0x34cc) + 2);
        while ((v3 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0()) != 0) {
                if (*(s32 *)v3 == a3) {
                    v2 = 0;
                    if (*(s8 *)(v3 + 8) > 0) {
                        do {
                            Date *d = &((Ev *)v3)->e[v2].date;
                            if (o_frame.year == d->year && o_frame.day == d->day && ((Ev *)v3)->e[v2].id == a4) {
                                return (s32)&((Ev *)v3)->e[v2].date;
                            }
                            v2 = v2 + 1;
                        } while (v2 < *(s8 *)(v3 + 8));
                    }
                }
            }
    }
    return 0;
}
