/* Translation of the file-copy routine at preferred-image VA 0x0090cc50.
   The original is cdecl: two stack arguments, no stack bytes popped on return,
   and the result comes back in EAX (u32).  All file and allocator operations
   stay as explicit calls to the original routines; none are replaced with a C
   runtime.  The byte-copy loop consumes the original read routine's return
   value directly, so a zero-byte read leaves the remaining count unchanged and
   the loop repeats -- the original's zero-read behaviour is preserved. */
#include "cmre.h"

#define DAT_0098f928 CM_GLOBAL(u8, 0x0098f928)
#define DAT_009a7f28 CM_GLOBAL(u8, 0x009a7f28)

extern unsigned long long CM_CDECL cm_fn_00944e46(u32 size);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);
extern u32 CM_CDECL cm_fn_00945a09(u32 stream);
extern volatile u32 *CM_CDECL cm_fn_00945b00(u32 path, volatile s8 *mode_text);
extern u32 CM_CDECL cm_fn_00945bfe(u32 buffer, u32 count, u32 element_size, u32 state_address);
extern u32 CM_CDECL cm_fn_00945ce6(u32 destination, u32 size, u32 count, u32 stream);
extern s32 CM_CDECL cm_fn_00946a22(volatile u8 *file, u32 second, u32 mode);
extern s32 CM_CDECL cm_fn_00946aae(volatile u8 *file);

u32 cm_fn_0090cc50(u32 param_1, u32 param_2)
{
    u32 result = 0;
    u32 file1;
    u32 file2;

    file1 = (u32)cm_fn_00945b00(param_1, (volatile s8 *)&DAT_0098f928);
    if (file1 != 0) {
        file2 = (u32)cm_fn_00945b00(param_2, (volatile s8 *)&DAT_009a7f28);
        if (file2 != 0) {
            u8 scratch[0x108];
            volatile u32 *const file2_slot = (volatile u32 *)(void *)scratch;
            volatile u32 *const remaining_slot = (volatile u32 *)(void *)(scratch + 4);
            u8 *const buffer_slot = scratch + 8;
            u32 size;
            u32 buf_size;
            u32 buf;
            u32 bytes_read;

            cm_fn_00946a22((volatile u8 *)file1, 0, 2);
            size = (u32)cm_fn_00946aae((volatile u8 *)file1);
            buf_size = size;
            cm_fn_00946a22((volatile u8 *)file1, 0, 0);

            *file2_slot = file2;
            buf = (u32)cm_fn_00944e46(size);
            while (buf == 0) {
                buf_size >>= 1;
                if (buf_size < 0x100) {
                    buf_size = 0x100;
                }
                buf = (u32)cm_fn_00944e46(buf_size);
            }

            *remaining_slot = size;
            if (size != 0) {
                do {
                    bytes_read = cm_fn_00945bfe(buf, 1, buf_size, file1);
                    (void)cm_fn_00945ce6(buf, 1, bytes_read, *file2_slot);
                    *remaining_slot = *remaining_slot - bytes_read;
                } while (*remaining_slot != 0);
            }

            if (buf != (u32)(buffer_slot)) {
                cm_fn_009452ca(buf);
            }
            cm_fn_00945a09(*file2_slot);
            result = 1;
        }
        cm_fn_00945a09(file1);
    }
    return result;
}
