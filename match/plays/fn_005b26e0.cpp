#include "game.h"

u32 read_name_string(s32 file, s32 record, s16 platform, s32 offset, char *text, s32 max_length)
{
    char *text_2;
    if (*(u16 *)(record + 6) == platform) {
        s32 length = *(u16 *)(record + 8);
        s32 value = max_length - 1;
        if (length >= value) {
            length = value;
        }
        if (length > 0) {
            s32 position = *(u16 *)(record + 10) + offset;
            text_2 = (char *)*(s32 *)file;
            if (text_2 != 0 && fn_00946a22((s32)text_2, position, 0) == 0) {
                switch (read_file((s32)text, length, 1, (char *)*(s32 *)file)) {
                case 1:
                    *(s8 *)(length + (s32)text) = 0;
                    if (*text != 0) {
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
