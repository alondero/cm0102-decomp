#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetDiskFreeSpaceA(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadLibraryA(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetProcAddress(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetVersionExA(s32);
#pragma pack(1)

s32 get_free_disk_megabytes(char *drive_path)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        s32 part_c;
        char text[8];
        s32 value_3;
        char text_2[8];
        char text_3[8];
        char text_4[148];
        u8 unused_2[512];
    } frame;
    *(s32 *)frame.text_4 = 148;
    if (GetVersionExA((u32)frame.text_4) == 0) {
        return 150;
    }
    s32 platform = *(s32 *)&frame.text_4[16];
    if (platform != 2) {
        if (platform == 1) {
            u32 major_version = *(u32 *)&frame.text_4[4];
            if (major_version <= 4 && (major_version != 4 || *(u32 *)&frame.text_4[8] <= 0) && (u16)*(s32 *)&frame.text_4[12] <= 1000) {
                if (GetDiskFreeSpaceA((s32)drive_path, (u32)&frame.value_2, (u32)&frame.value, (u32)&frame.part_c, (u32)&frame.value_3) != 0) {
                    return (u32)(frame.value_2 * frame.value * frame.part_c) >> 20;
                }
                return 150;
            }
        } else {
            return 0;
        }
    }
    s32 library = LoadLibraryA((u32)g_00a6a3f0);
    if (library == 0) {
        REPORT_ERROR(os_source, 317);
        return 150;
    }
    s32 function = GetProcAddress(library, (u32)g_00a6a3dc);
    if (function == 0) {
        REPORT_ERROR(os_source, 331);
        FreeLibrary(library);
        return 150;
    }
    if (((s32 (__stdcall *)(s32, s32, s32, s32))function)((s32)drive_path, (u32)frame.text, (u32)frame.text_2, (u32)frame.text_3) == 0) {
        REPORT_ERROR(os_source, 344);
        FreeLibrary(library);
        return 150;
    }
    if (*(s32 *)&frame.text[4] != 0) {
        FreeLibrary(library);
        return 0x1000;
    }
    u32 free_bytes = *(u32 *)frame.text;
    FreeLibrary(library);
    return free_bytes >> 20;
    return 150;
}
