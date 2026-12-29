#include "game.h"
namespace here {
    s32 fn_00946aae(s32) throw();
}

s32 read_file_signature(char *file)
{
    s32 signature;
    char *stream;
    stream = file;
    s32 position = here::fn_00946aae((s32)stream);
    fn_00946a22((s32)stream, 4, 2);
    s32 items_read = read_file((u32)&file, 4, 1, stream);
    fn_00946a22((s32)stream, position, 0);
    switch (items_read) {
    case 1:
        signature = (s32)file;
        if (signature != -0xe00000f) {
            if (signature == -0xd00000e) {
                return signature;
            }
        } else {
            return signature;
        }
        break;
    }
    return -0xc00000d;
}
