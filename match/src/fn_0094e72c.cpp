#include "match.h"
#pragma optimize("s", on)

extern "C" s32 is_termination_done;  // g_00de4630
extern "C" void fn_00948835();
typedef u32 (__stdcall *GM)(void *, char *, u32);
extern "C" GM g_0096711c;
extern "C" char g_00de314c[];
extern "C" char *g_00de2fc4;
extern "C" char *g_00de4628;
extern "C" char **g_00de2fac;
extern "C" s32 g_00de2fa8;
extern "C" void fn_0094e7c5(char *, char **, char *, s32 *, s32 *);
extern "C" void *allocate(u32);  // fn_00944e46
extern "C" void fn_00947b09(s32);

extern "C" void fn_0094e72c()
{
    char *cmdstart;
    char **p;
    s32 numargs;
    s32 numchars;
    if (is_termination_done == 0) {
        fn_00948835();
    }
    g_0096711c(0, g_00de314c, 260);
    g_00de2fc4 = g_00de314c;
    cmdstart = *g_00de4628 == 0 ? g_00de314c : g_00de4628;
    fn_0094e7c5(cmdstart, 0, 0, &numargs, &numchars);
    p = (char **)allocate(numargs * 4 + numchars);
    if (p == 0) {
        fn_00947b09(8);
    }
    fn_0094e7c5(cmdstart, p, (char *)p + numargs * 4, &numargs, &numchars);
    numargs--;
    g_00de2fac = p;
    g_00de2fa8 = numargs;
}
