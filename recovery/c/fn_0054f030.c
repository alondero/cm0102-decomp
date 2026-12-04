/* Translation of the database-file helper at preferred-image VA 0x0054f030.
   The incoming function is cdecl with four dword stack arguments and returns a
   dword in EAX.  The fourth argument is a record pointer: a dword at offset
   0x37 is the transfer size and a dword at offset 0x3f selects the operation.
   Both are loaded once near entry and reused, matching the original's
   register caching.  The 0x200-byte stack allocation holds two adjacent
   scratch buffers used by the diagnostic path, at offsets 0 and 0x100. */
#include "cmre.h"

#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)

extern u32 CM_CDECL cm_fn_0054f150(u32 arg_stream, u32 arg_mode, u32 arg_base, u32 arg_count);
extern void cm_fn_005a8f60(void);
extern unsigned long long CM_CDECL cm_fn_005cc7d0(void);
extern void cm_fn_005e8290(const char * param_1, const char * param_2, int param_3);
extern char * cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00932c30(u32 destination, u32 size, u32 count, u32 stream);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern void cm_fn_00945934(u32 param_1);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);

u32 cm_fn_0054f030(u32 param_1, int param_2, u32 param_3, u32 param_4)
{
    u8 scratch[0x200];
    u32 count;
    u32 mode;

    count = *(u32 *)(param_4 + 0x37);
    mode = *(u32 *)(param_4 + 0x3f);
    if (mode == 1) {
        return cm_fn_0054f150(param_1, (u32)param_2, param_3, count);
    }
    if (mode != 2) {
        /* The three values pushed before the string-producing call are
           deferred arguments of the following formatting call, because the
           legacy signature of that call takes no parameters. */
        cm_fn_00944cff((u32)0x009b8dc0, 0, 0, scratch + 0x100, scratch);
        cm_fn_00944c9f((u32)0x00ae24d0, (u32)0x009870e8, (u32)cm_fn_0090d130(),
                       (u32)(scratch + 0x100), (u32)scratch, (u32)0x47a);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        DAT_00b67a34 = 0;
        (void)cm_fn_005cc7d0();
        cm_fn_005a8f60();
        cm_fn_00945934((u32)-1);
    }
    if (param_2 != 0) {
        return (u32)(cm_fn_00932c30(param_3, (u32)0x46, count, param_1) == count);
    }
    return (u32)(cm_fn_00945bfe(param_3, (u32)0x46, count, param_1) == count);
}
