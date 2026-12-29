#include "game.h"
namespace here {
    s8 fn_009469e0(s32) throw();
}

u32 read_text_line(char *file, char *out_line)
{
    s32 length;
    s8 character;
    u32 control_code;
    length = 0;
    length = 0;
    while ((character = here::fn_009469e0((s32)file)) != -1) {
        control_code = character - 9;
        switch ((s32)control_code) {
        case 26:
            if (character != 10) {
                while (character != 10) {
                    if (character == -1) {
                        break;
                    }
                    character = here::fn_009469e0((s32)file);
                }
            }
            goto L11_l;
        case 1:
            if (length == 0) {
                goto L11_l;
            }
            *(s8 *)(length + (s32)out_line) = 0;
            return 1;
        case 0:
        case 4:
        case 23:
            if (length == 0) {
                goto L11_l;
            }
            break;
        }
        *(s8 *)(length + (s32)out_line) = character;
        length++;
    L11_l:;
        ;
    }
    *(s8 *)(length + (s32)out_line) = 0;
    return length != 0;
}
