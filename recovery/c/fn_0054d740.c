#include "cmre.h"

extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32, u32, u32, u32);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern void CM_CDECL cm_fn_00945934(u32);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);

/* The two 256-byte buffers are the lower and upper halves of one 0x200-byte
   scratch area below the saved ESI, so keep them in one allocation: the
   original passes their addresses to routines that may write across the
   boundary.  The error path ends in a non-returning CRT exit call, so only
   the mode==2 branch reaches the join point below it. */
u32 cm_fn_0054d740(u32 param_1, int param_2, u32 param_3, int param_4)
{
    u8 scratch[0x200];
    u8 *local_200 = scratch;
    u8 *local_100 = scratch + 0x100;
    u32 count = *(u32 *)((u32)param_4 + 0x37);
    u32 mode = *(u32 *)((u32)param_4 + 0x3f);

    if (mode != 2) {
        cm_fn_00944cff(0x009b8dc0, 0, 0, local_100, local_200);
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, (u32)cm_fn_0090d130(),
                      (u32)local_100, (u32)local_200, 0x163);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(u32, 0x00b67a34) = 0;
        cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934(0xffffffff);
    }
    if (param_2 != 0) {
        u32 result = cm_fn_00932c30(param_3, 0x122, count, param_1);
        return result == count;
    }
    {
        u32 result = cm_fn_00945bfe(param_3, 0x122, count, param_1);
        return result == count;
    }
}
