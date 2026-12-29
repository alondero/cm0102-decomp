#include "match.h"
/* Where the program starts: prepares the library, runs the game's WinMain, and ends the program with its result. */
#include <excpt.h>
struct Startup {
    u32 before[11];
    u32 flags;
    u16 show;
    u16 after[9];
};
/* functions of Windows */
extern "C" u32 (__stdcall *g_0096712c)();               /* GetVersion */
extern "C" u32 (__stdcall *g_009670cc)();               /* GetCommandLineA */
extern "C" void (__stdcall *g_00967134)(Startup *);     /* GetStartupInfoA */
extern "C" u32 (__stdcall *g_00967138)(u32);            /* GetModuleHandleA */
extern "C" u32 g_00de2f98;                      /* the parts of the version of Windows */
extern "C" u32 g_00de2f9c;
extern "C" u32 g_00de2fa0;
extern "C" u32 g_00de2fa4;
extern "C" u32 g_00de4628;                      /* the command line, */
extern "C" u32 g_00de2ff8;                      /* and the environment */
extern "C" s32 fn_00948aeb(s32);                /* makes the heap */
extern "C" void fn_00947b2e(s32);               /* ends the program with a message */
extern "C" void fn_0094c5ec();
extern "C" u32 fn_0094e979();
extern "C" void fn_0094e72c();
extern "C" void fn_0094e673();
extern "C" void fn_00945907();
extern "C" u32 fn_0094e61b();
extern "C" s32 __stdcall fn_0068d370(u32, u32, u32, u32);  // run_game
extern "C" void fn_00945934(s32);               /* exit */
extern "C" void fn_00945945(s32);               /* _exit */
extern "C" s32 fn_0094e497(u32, u32);

extern "C" void fn_00947a13()
{
    u32 version = g_0096712c();
    g_00de2fa4 = version >> 8 & 0xff;
    g_00de2fa0 = version & 0xff;
    g_00de2f9c = (g_00de2fa0 << 8) + g_00de2fa4;
    g_00de2f98 = version >> 16;
    if (fn_00948aeb(0) == 0) {
        fn_00947b2e(28);
    }
    u32 code;
    __try {
        fn_0094c5ec();
        g_00de4628 = g_009670cc();
        g_00de2ff8 = fn_0094e979();
        fn_0094e72c();
        fn_0094e673();
        fn_00945907();
        Startup startup;
        startup.flags = 0;
        g_00967134(&startup);
        u32 line = fn_0094e61b();
        u32 show = (startup.flags & 1) != 0 ? startup.show : 10;
        fn_00945934(fn_0068d370(g_00967138(0), 0, line, show));
    } __except (code = GetExceptionCode(), fn_0094e497(code, (u32)GetExceptionInformation())) {
        fn_00945945(code);
    }
}
