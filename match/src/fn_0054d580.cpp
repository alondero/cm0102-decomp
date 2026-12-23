#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" u8 g_00de1f64[];
extern "C" u32 fn_00945b00(u32, u32);
extern "C" void fn_00945b13(u32, u32, u32, u32, u32);

u32 fn_0054d580(u32 directory, u32 name)
{
    fn_00945b13((u32)g_00de1f64, 0, directory, name, 0);
    return fn_00945b00((u32)g_00de1f64, (u32)g_0098f928);
}
