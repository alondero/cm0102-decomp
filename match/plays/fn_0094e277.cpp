#include "game.h"
namespace here {
    s32 fn_00951d10(s32, s32) throw();
}

extern "C" char *fn_0094e277(char *count, char *text)
{
    char *text_2;
    char *text_3;
    if (is_multibyte_codepage == 0) {
        return (char *)here::fn_00951d10((s32)count, (s32)text);
    }
    if (*count != 0) {
        do {
            if (*text != 0) {
                text_2 = text;
                do {
                    u8 value = *(u8 *)text_2;
                    if ((s8)(*(s8 *)((u32)multibyte_type_flags + value) & 4) != 0) {
                        if (value == (u8)*count && text_2[1] == count[1]) {
                            break;
                        }
                        text_3 = text_2 + 1;
                        if (text_2[1] == 0) {
                            break;
                        }
                    } else {
                        text_3 = text_2;
                        if (value == (u8)*count) {
                            break;
                        }
                    }
                    text_2 = text_3 + 1;
                } while (*text_2 != 0);
            } else {
                text_2 = text;
            }
            if (*text_2 != 0) {
                break;
            }
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + *(u8 *)count) & 4) != 0) {
                count++;
                if (*count == 0) {
                    break;
                }
            }
            count++;
        } while (*count != 0);
    }
    return *count != 0 ? count : 0;
}
