#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00967164[];

extern "C" void fn_00945956(s32 value, s32 value_2, s32 value_3)
{
    s32 *exit_table_2;
    if (g_00de2fd4 == 1) {
        (*(void (__stdcall **)(s32, s32))g_00967168)((*(s32 (**)())g_0096716c)(), value);
    }
    g_00de2fd0 = 1;
    g_00de2fcc = value_3;
    if (value_2 == 0) {
        u32 exit_table_3 = exit_table;
        if (exit_table_3 != 0) {
            exit_table_2 = (s32 *)(exit_table_end - 4);
            if ((u32)exit_table_2 >= exit_table_3) {
                do {
                    s32 value_4 = *exit_table_2;
                    if (value_4 != 0) {
                        ((void (*)())value_4)();
                    }
                    exit_table_2--;
                } while ((u32)exit_table_2 >= exit_table);
            }
        }
        fn_009459ef((u32)g_009870bc, (u32)g_009870c4);
    }
    fn_009459ef((u32)g_009870c8, (u32)g_009870d0);
    if (value_3 == 0) {
        g_00de2fd4 = 1;
        (*(void (__stdcall **)(s32))g_00967164)(value);
    }
}
