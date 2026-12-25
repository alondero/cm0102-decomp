#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall HeapAlloc(s32, s32, s32);
extern "C" u32 g_00ad8d7c;
extern "C" s32 g_00de3008;
extern "C" u32 g_00de43fc;
extern "C" s32 g_00de4400;
extern "C" s32 g_00de4404;
extern "C" s32 fn_0094895b(s32);
extern "C" s32 fn_00948ee4(s32);
extern "C" s32 fn_00949987(s32);
extern "C" void fn_0094a640(s32, s32, s32);

extern "C" s32 fn_00945501(s32 a1, s32 a2)
{
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    v4 = a1 * a2;
    v2 = v4;
    if (v4 <= 0xffffffe0u) {
        v3 = v4;
        if (v4 == 0) {
            v3 = 1;
        }
        v2 = v3 + 15 & 0xfffffff0u;
    }
    while (1) {
        v1 = 0;
        if (v2 <= 0xffffffe0u) {
            v5 = g_00de4404;
            if (v5 == 3) {
                if (v4 <= g_00de43fc) {
                    v1 = fn_00948ee4(v4);
                    if (v1 == 0) {
                    } else {
                        fn_0094a640(v1, 0, v4);
                        break;
                    }
                }
            } else if (v5 == 2 && v2 <= g_00ad8d7c) {
                v1 = fn_00949987(v2 >> 4);
                if (v1 != 0) {
                    fn_0094a640(v1, 0, v2);
                    break;
                }
            }
            v1 = HeapAlloc(g_00de4400, 8, v2);
            if (v1 != 0) {
                break;
            }
        }
        if (g_00de3008 != 0) {
            if (fn_0094895b(v2) != 0) {
            } else {
                return 0;
            }
        } else {
            break;
        }
    }
    return v1;
}
