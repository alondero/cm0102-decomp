#include "game.h"

void trim_control_characters(char *text)
{
    u8 whole_frame[512];
    if (text == 0) {
        REPORT_ERROR(utils_source, 399);
        return;
    }
    s32 length = strlen(text);
    switch (length + 1) {
    default:
        do {
            if (*(u8 *)text >= 32) {
                if (length != 0) {
                    do {
                        if (*(u8 *)((s32)text + length - 1) >= 32) {
                            break;
                        }
                        *(s8 *)((s32)text + length - 1) = 0;
                        length--;
                    } while (length != 0);
                }
                return;
            }
            strcpy(text, text + 1);
            length--;
        } while (length != 0);
        return;
    case 1:
        break;
    }
}
