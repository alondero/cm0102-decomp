/* fn_007a1750 -- Championship Manager 01/02 3.9.68, preferred-image VA
   0x007a1750 (image base 0x00400000; pinned binary SHA-256
   0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).

   The routine assembles a library name, loads that library, calls one export
   resolved from it and then asks the operating system for the processor type.
   The single caller consumes only the low byte of the result, so the
   translation returns u8.

   The original 0x44-byte frame is reproduced by one scratch object, so the
   addresses the original code uses keep their relative positions (L is the
   base of that frame):

     L+0x00  buffer handed to the library export (the export writes here)
     L+0x1c  copy of the export's fourth result field
     L+0x20  system-information buffer handed to the operating system
     L+0x38  processor-type DWORD read back after that call

   No scratch byte is initialised here: the original leaves them to the export
   and to the operating-system call.

   Boundaries kept explicit (no invented behaviour, no substituted value):

   - The export's contract is not described by the original bytes beyond "two
     pushed arguments that the caller releases" (the original adds 8 to the
     stack after the call) and "the result points at four DWORDs".  The call is
     therefore made with the cdecl convention and two arguments, and the
     result is read only at the four offsets the original loads.  The original
     also loads the buffer address into ECX before that call; no original
     instruction shows the export reading ECX, so the call is modelled with
     the pushed arguments alone and that register value is left unknown.

   - The processor type is consumed exactly where the original consumes it:
     the same import receives the same buffer, and the same DWORD is read
     back from that buffer at the same offset after that call.  No value is
     assumed for it and nothing is written into the buffer to stand in for
     the operating system's answer; when the environment's import stub leaves
     that field unwritten, the candidate reads the same unwritten field the
     original reads. */

#include "cmre.h"

/* Original globals and string literals reached by the routine. */
#define CM_G_00991944 CM_GLOBAL(u8, 0x00991944)
#define CM_G_00de1f64 CM_GLOBAL(u32, 0x00de1f64)
#define CM_S_009b5348 CM_GLOBAL(char, 0x009b5348)
#define CM_S_00a6a3c0 CM_GLOBAL(char, 0x00a6a3c0)
#define CM_S_00a6a3cc CM_GLOBAL(char, 0x00a6a3cc)

/* Original callees: hybrid boundary, bound to the original code. */
extern u32 cm_fn_0090bde0(u8 *arg1, u8 *arg2);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);

/* The original reaches its imports through the import table of the loaded
   image and never adjusts the stack after those calls, so the callee releases
   the arguments (stdcall) in all four cases.  The calls below go through the
   same table slots the original instructions use. */
#define CM_IMPORT_LOADLIBRARYA   CM_GLOBAL(volatile u32, 0x009670b4)
#define CM_IMPORT_GETPROCADDRESS CM_GLOBAL(volatile u32, 0x009670b8)
#define CM_IMPORT_FREELIBRARY    CM_GLOBAL(volatile u32, 0x009670bc)
#define CM_IMPORT_GETSYSTEMINFO  CM_GLOBAL(volatile u32, 0x009670c0)

typedef void *(CM_STDCALL *cm_loadlibrary_fn)(const char *name);
typedef void *(CM_STDCALL *cm_getprocaddress_fn)(void *module, const char *name);
typedef int (CM_STDCALL *cm_freelibrary_fn)(void *module);
typedef void (CM_STDCALL *cm_getsysteminfo_fn)(void *info);

/* The export resolved through GetProcAddress is called with two pushed
   arguments that the caller releases (the original adds 8 to the stack after
   the call), so the call keeps the cdecl convention.  Its result is read as
   four consecutive DWORDs, the only offsets the original loads. */
typedef u32 *(CM_CDECL *cm_export_fn)(void *buffer, u32 argument);

/* The original frame, one scratch allocation so that related addresses stay
   adjacent. */
struct cm_frame_007a1750 {
    u32 export_area[4];        /* L+0x00 .. L+0x0f */
    u32 filler_10[3];          /* L+0x10 .. L+0x1b */
    u32 stored_dword;          /* L+0x1c */
    u32 system_info[9];        /* L+0x20 .. L+0x43 */
};

u8 cm_fn_007a1750(void)
{
    struct cm_frame_007a1750 frame;
    void *module;
    cm_export_fn export_entry;
    u32 *export_result;
    u32 field0;
    u32 field1;
    u32 field2;
    u32 field3;
    u32 processor_type;
    s16 speed;
    u32 name_value;

    /* 007a1756: the library name is built from the two original strings. */
    name_value = cm_fn_0090bde0((u8 *)&CM_S_009b5348, (u8 *)&CM_S_00a6a3cc);

    /* 007a1768: the name is formatted into the original buffer. */
    cm_fn_00944c9f((u32)&CM_G_00de1f64, (u32)&CM_G_00991944, name_value);

    /* 007a177b: the library is loaded. */
    module = ((cm_loadlibrary_fn)CM_IMPORT_LOADLIBRARYA)(
        (const char *)&CM_G_00de1f64);
    if (module != (void *)0) {
        /* 007a178d: the export is resolved by name. */
        export_entry = (cm_export_fn)((cm_getprocaddress_fn)CM_IMPORT_GETPROCADDRESS)(
            module, &CM_S_00a6a3c0);

        /* 007a1799: the export receives the frame base and zero. */
        export_result = export_entry((void *)&frame, 0);

        /* 007a17a2: the four result fields the original reads. */
        field0 = export_result[0];
        field1 = export_result[1];
        field2 = export_result[2];
        field3 = *(volatile u32 *)&export_result[3];

        /* 007a17b1: the fourth field is copied into the frame (never read
           again; the load above is the observable access). */
        frame.stored_dword = field3;

        /* 007a17b5: the library is released again. */
        ((cm_freelibrary_fn)CM_IMPORT_FREELIBRARY)(module);

        /* 007a17bb: the default applies only when the first two fields are
           both zero. */
        if (field0 == 0 && field1 == 0) {
            field2 = 0x96;
        }
    } else {
        /* 007a17c4: no library, so the default value is used. */
        field2 = 0x96;
    }

    /* 007a17c9: the operating system fills the system-information buffer. */
    ((cm_getsysteminfo_fn)CM_IMPORT_GETSYSTEMINFO)((void *)&frame.system_info[0]);

    /* 007a17d4: the processor type is read back from that buffer. */
    processor_type = frame.system_info[6];

    /* 007a17d8: types 0x182, 0x1e6 and every type but 0x24a return 2. */
    if (processor_type != 0x24a) {
        return 2;
    }

    /* 007a17ed: the low word of the third field decides the exits; 007a17fd
       returns (speed <= 200) + 1. */
    speed = (s16)(u16)field2;
    if (speed > 300) {
        return 0;
    }
    if (speed <= 200) {
        return 2;
    }
    return 1;
}
