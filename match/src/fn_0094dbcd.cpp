#include "match.h"
#pragma optimize("s", on)
extern "C" s8 g_00de2fcc;
extern "C" s32 write_out_all_files();  // fn_0094affa
extern "C" s32 close_all_files();  // fn_00951234

extern "C" void finish_files()
{
    write_out_all_files();
    if (g_00de2fcc != 0) {
        close_all_files();
    }
}
