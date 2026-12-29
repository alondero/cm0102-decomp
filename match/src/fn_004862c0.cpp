#include "match.h"

extern "C" u8 name_style[];  // g_00adab33
extern "C" u8 g_00b63d28[];
void format_person_name(s32, s32, s32, s8);  // fn_0053dba0
s32 compare_text_folded(s32, s32, s32, s32);  // fn_0090c1d0
struct T {
    s16 get_jadedness(s32);  // fn_0062c3d0
};

s32 fn_004862c0(s32 first, s32 second)
{
    u8 out[200];
    u8 out_2[200];
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == 0) {
        return 1;
    }
    if (value_2 == 0) {
        return -1;
    }
    s32 result = ((T *)*(s32 *)g_00b63d28)->get_jadedness(*(s32 *)value) - ((T *)*(s32 *)g_00b63d28)->get_jadedness(*(s32 *)value_2);
    if (result != 0) {
        return result;
    }
    s32 person = *(s32 *)first;
    s32 person_2 = *(s32 *)second;
    if (person == 0) {
        return 1;
    }
    if (person_2 == 0) {
        return -1;
    }
    format_person_name(person, (u32)out_2, 200, *(s8 *)name_style);
    format_person_name(person_2, (u32)out, 200, *(s8 *)name_style);
    return compare_text_folded((u32)out_2, (u32)out, 1, 0);
}
