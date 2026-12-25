#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_009703f0[];
struct T {
    void fn_00412e40(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0054a110();
    u32 fn_008af520(s32, s32, s32, s32, s32, s32, s8, s8, s32, s32);
    void fn_008af660(s32);
    void fn_008afdc0();
};

u32 T::fn_008af520(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s8 a7, s8 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    ((T *)self)->fn_00412e40(a1, a2, a3, a4, a5, a6, a9, a10);
    ((T *)(self + 29))->fn_0054a110();
    v3 = self + 78;
    ((T *)(v3 + 500))->fn_0054a110();
    ((T *)(v3 + 508))->fn_0054a110();
    *(s8 *)(self + 37) = a7;
    *(s8 *)(self + 595) = 3;
    *(s8 *)(self + 604) = a8;
    *(s32 *)self = (u32)g_009703f0;
    *(s8 *)(self + 4) = 0;
    *(s32 *)(self + 596) = -1;
    *(s32 *)(self + 600) = -1;
    v2 = self + 82;
    v1 = 20;
    do {
        *(s32 *)(v2 - 4) = -1;
        *(s32 *)v2 = -1;
        *(s32 *)(v2 + 4) = -1;
        *(s32 *)(v2 + 8) = -1;
        *(s32 *)(v2 + 12) = -1;
        *(s32 *)(v2 + 17) = 0;
        v2 = v2 + 25;
        v1 = v1 - 1;
    } while (v1 != 0);
    *(s8 *)(self + 594) = 0;
    ((T *)self)->fn_008afdc0();
    if (a9 != 0) {
        ((T *)self)->fn_008af660(a9);
    }
    return self;
}
