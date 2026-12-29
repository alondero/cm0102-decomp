#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall LoadLibraryA(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetProcAddress(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(s32);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(s32);
struct R16 { s32 a, b, c, d; };

s8 get_processor_speed_class()
{
    s32 values[9];
    R16 r;
    R16 t;
    s32 processor_type;
    s32 library;
    print_to_text(text_buffer, string_format, build_file_path(extra_data_folder, g_00a6a3cc));
    library = LoadLibraryA((u32)text_buffer);
    if (library != 0) {
        R16 *(*f)(R16 *, s32) = (R16 *(*)(R16 *, s32))GetProcAddress(library, (u32)g_00a6a3c0);
        r = *f(&t, 0);
        FreeLibrary(library);
        if (r.a != 0 || r.b != 0) {
            goto L4_l;
        }
    }
    r.c = 150;
L4_l:;
    ;
    GetSystemInfo((u32)values);
    processor_type = values[6];
    if (processor_type != 386 && processor_type != 486 && processor_type == 586) {
        if ((s16)r.c > 300) {
            return 0;
        }
        return (u8)((s16)r.c <= 200) + 1;
    }
    return 2;
}
