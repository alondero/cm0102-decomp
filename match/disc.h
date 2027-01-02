/* The check for the game's disc: an inline function of the original, written out in 33 functions. It looks for
   <drive>cm0102.exe on every disc drive, and asks for the disc until it is there. */
#ifndef DISC_H
#define DISC_H
extern "C" u8 g_00987dc4[];  // insert_cd_message
extern "C" u8 g_00987df4[];  // insert_cd_title
extern "C" u8 g_00987e00[];  // cd_executable_path_format
s32 fn_004c0aa0(s32, s32, s32);  // find_first_matching_file
void fn_004c0c10(s32);  // close_file_search
void fn_005e8290(s32, s32, s32);  // show_message
void fn_0066f4e0(s32, s32, ...);  // format_text
extern "C" void fn_00944c9f(s32, s32, ...);  // print_to_text
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
inline s32 text(u8 *s) { return (s32)s; }
inline void check_disc() {
    u8 drives[200];
    u8 title[200];
    u8 message[200];
    u8 path[260];
    u8 found[276];
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)drives) != 0) {
            for (s8 i = 0; drives[i] != 0; i += 4) {
                if (GetDriveTypeA((s32)&drives[i]) == 5) {
                    fn_00944c9f((u32)path, (u32)g_00987e00, (s32)&drives[i], 'c', 'm', '0', '1', '0', '2', '.', 'e', 'x', 'e');
                    if (fn_004c0aa0((u32)path, (u32)found, 0) == 0) return;
                    fn_004c0c10((u32)found);
                }
            }
        }
        fn_0066f4e0((u32)title, (u32)g_00987df4);
        fn_0066f4e0((u32)message, text(g_00987dc4));
        fn_005e8290((u32)title, (u32)message, 1);
    }
}
#endif
