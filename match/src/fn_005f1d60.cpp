#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_009452ca(s32);
struct It { s32 p; s32 x; };
struct G { It *items; s32 n; u8 r[100]; };
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_005f1d60()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
    if (((T *)(u32)g_00b74450)->fn_007ff010(4) != 0) {
        fn_009452ca(((T *)(u32)g_00b74450)->fn_007ff010(4));
        ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(7, 0, 0);
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if (v1 != 0) {
        G *g = (G *)v1;
        for (v3 = 0; v3 < v2; v3++) {
            if (g[v3].items != 0) {
                for (v4 = 0; v4 < g[v3].n; v4++) {
                    if (g[v3].items[v4].p != 0) {
                        fn_009452ca(g[v3].items[v4].p);
                    }
                }
                fn_009452ca((s32)g[v3].items);
            }
        }
        fn_009452ca(v1);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
    }
}
