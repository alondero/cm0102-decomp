#include "game.h"

char *flush_buffered(s32 file)
{
    char *result;
    s32 handle_ptr = file;
    s32 zip = *(s32 *)handle_ptr;
    if (zip != 0) {
        if (*(s32 *)(zip + 4) == 1) {
            s32 pending = *(s32 *)(zip + 0xa3189);
            if (pending > 0) {
                write_file(zip + 0x72445, 1, pending, (char *)*(s32 *)zip);
                *(s32 *)(*(s32 *)handle_ptr + 0xa3189) = 0;
            }
        } else {
            *(s32 *)(zip + 0xa318d) = 0;
            *(s32 *)(*(s32 *)handle_ptr + 0xa3185) = 0;
        }
        s32 archive = *(s32 *)handle_ptr;
        if (*(s32 *)(archive + 4) == 1 && *(s32 *)(archive + *(s32 *)(archive + 12) * 268 + 41) != 0) {
            if (*(s32 *)(archive + 25) == 4) {
                s32 run_length = *(s32 *)(archive + 20);
                if (run_length != 0) {
                    if (run_length <= 1 && *(u8 *)(archive + 24) <= 128) {
                        write_file(archive + 24, 1, 1, (char *)*(s32 *)archive);
                    } else {
                        *(s8 *)&file = *(s8 *)(archive + 20) - -128;
                        write_file((u32)&file, 1, 1, (char *)*(s32 *)archive);
                        write_file(*(s32 *)handle_ptr + 24, 1, 1, (char *)*(s32 *)*(s32 *)handle_ptr);
                    }
                }
            }
            fn_00946a22(*(s32 *)*(s32 *)handle_ptr, 0, 0);
            write_file(*(s32 *)handle_ptr + 25, 0x416ec, 1, (char *)*(s32 *)*(s32 *)handle_ptr);
        }
        close_file(*(s32 *)*(s32 *)handle_ptr);
        *(s32 *)*(s32 *)handle_ptr = 0;
        result = delete_object(*(s32 *)handle_ptr);
        *(s32 *)handle_ptr = 0;
        return result;
    }
    return (char *)zip;
}
