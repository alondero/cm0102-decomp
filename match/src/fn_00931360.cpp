#include "match.h"

struct T {
    u32 *fn_00931360(u16, u32);
    u32 fn_00931390(u32);
};

u32 *T::fn_00931360(u16 param_2, u32 param_3)
{
    u32 *param_1 = (u32 *)this;
    u16 *word_field;
    u32 *dword_fields;
    word_field = (u16 *)((u8 *)param_1 + 0xc);
    dword_fields = param_1;
    *word_field = param_2;
    dword_fields[0] = 0;
    dword_fields[1] = 0;
    dword_fields[2] = 0;
    if (param_3 != 0) {
        ((T *)param_1)->fn_00931390(param_3);
    }
    return param_1;
}
