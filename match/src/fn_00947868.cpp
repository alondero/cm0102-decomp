#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00947868(char *text)
{
    s8 *count;
    s8 *count_2;
    if (fn_009488e0(text) >= 5) {
        s8 value = *text;
        if (value == 92 || value == 47) {
            s8 value_2 = text[1];
            if (value_2 == 92 || value_2 == 47) {
                s8 value_3 = text[3];
                count_2 = (s8 *)(text + 3);
                while (1) {
                    if (value_3 != 0 && value_3 != 92 && value_3 != 47) {
                        value_3 = count_2[1];
                        count_2++;
                    } else {
                        break;
                    }
                }
                if (*count_2 != 0) {
                    count = count_2 + 1;
                    if (*count != 0) {
                        while (1) {
                            s8 value_4 = *count;
                            if (value_4 != 0 && value_4 != 92 && value_4 != 47) {
                                count++;
                            } else {
                                break;
                            }
                        }
                        if (*count == 0 || count[1] == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
