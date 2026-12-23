#include "match.h"

extern "C" u8 g_009899fc[];
extern "C" u8 g_009cec18[];
extern "C" u8 g_009cec50[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b5dedc[];
extern "C" u8 g_00b74c24[];
extern "C" u8 g_00b77c7a[];
u32 fn_0090bde0(u32, u32);
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00945a09(u32);
extern "C" u32 fn_00945b00(u32, u32);

u32 fn_005f2500(u32 argument)
{
    u32 config;
    u32 mode;
    u32 index;
    u32 path;
    u32 stream;
    config = *(u32 *)g_00ae3138;
    mode = *(u32 *)(config + 8);
    if (mode != 0 && mode != 1) {
        return 0;
    }
    index = (u32)(s32)*(s16 *)g_00b77c7a * 768u;
    if (*(u16 *)((u32)g_00b74c24 + index) == 0) {
        fn_00944c9f((u32)g_00b5dedc, (u32)g_009cec50, argument);
        stream = fn_00945b00(fn_0090bde0((u32)g_009cec18, (u32)g_00b5dedc), (u32)g_009899fc);
        if (stream == 0) {
            return 0;
        }
        fn_00945a09(stream);
        return 1;
    }
    return 0;
}
