#include "match.h"

extern "C" u8 g_0097165c[];
extern "C" u8 path_separator[];  // g_009c3730
extern "C" s32 error_number;  // g_00de2f8c
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 fn_00947480(s32);
extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094c3b0(s32, s32);
extern "C" s32 fn_0094dd44(s32, s32, s32, s32);
extern "C" s32 fn_0094e0f9(s32);
extern "C" s32 fn_0095128c(s32, s32, s32);
extern "C" s32 fn_00951300(s32, s32);

extern "C" s32 fn_0094dbe1(s32 value, s32 value_2, s32 value_3, s32 value_4)
{
    s32 result;
    s32 memory;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    result = fn_0094dd44(value, value_2, value_3, value_4);
    if (result == -1 && error_number == 2 && fn_00951300(value_2, 47) == 0) {
        value_10 = fn_00947480((u32)g_0097165c);
        if (value_10 != 0) {
            memory = allocate(260);
            if (memory != 0) {
                value_9 = fn_0095128c(value_10, memory, 259);
                while (1) {
                    if (value_9 != 0 && *(s8 *)memory != 0) {
                        value_8 = fn_009488e0(memory) + memory - 1;
                        value_7 = *(s8 *)value_8;
                        if (value_7 == 92) {
                            if (value_8 == fn_0094e0f9(memory)) {
                                goto L16_l;
                            }
                        } else if (value_7 == 47) {
                            goto L16_l;
                        }
                        fn_0094c3b0(memory, (u32)path_separator);
                    L16_l:;
                        ;
                        value_6 = fn_009488e0(memory);
                        if ((u32)(value_6 + fn_009488e0(value_2)) < 260) {
                            fn_0094c3b0(memory, value_2);
                            result = fn_0094dd44(value, memory, value_3, value_4);
                            if (result == -1) {
                                if (error_number != 2) {
                                    if (memory != fn_00951300(memory, 92) && memory != fn_00951300(memory, 47)) {
                                        break;
                                    }
                                    value_5 = memory + 1;
                                    if (value_5 != fn_00951300(value_5, 92) && value_5 != fn_00951300(value_5, 47)) {
                                        break;
                                    }
                                }
                                value_9 = fn_0095128c(value_9, memory, 259);
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                free_memory(memory);
            }
        }
    }
    return result;
}
