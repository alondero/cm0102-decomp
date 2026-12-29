#include "game.h"
struct T {
    u32 get_pundit_name(s8, s16, s32, s32);  // fn_007dad20
};

u32 T::get_pundit_name(s8 type, s16 pundit_id, s32 out, s32 out_gender)
{
    s32 result;
    char *national_outlet;
    u32 national_kind;
    s32 j;
    char *local_outlet;
    u32 local_kind;
    s32 i;
    char *outlet;
    if (out == 0) {
        *(s8 *)out_gender = out;
        return out_gender;
    }
    if (pundit_id == -1) {
        u32 kind = type - 1;
        switch ((s32)kind) {
        case 1:
            outlet = g_00a24284;
            break;
        case 3:
            outlet = g_00a241f4;
            break;
        case 2:
            outlet = g_00a794cc;
            break;
        case 4:
            outlet = g_00a794b8;
            break;
        case 0:
        case 6:
        default:
            outlet = g_00a242cc;
            break;
        }
        s32 result_2 = print_to_text((char *)out, string_format, outlet);
        *(s8 *)out_gender = 0;
        return result_2;
    }
    switch (type) {
    case 2:
    case 4:
        i = 0;
        ((RbArgentina2 *)this)->pundits->field_a = ((RbArgentina2 *)this)->pundits->field_2;
        if (((RbArgentina2 *)this)->pundits->field_0 > 0) {
            while (1) {
                s32 pundit = ((RbArgentina2 *)this)->pundits->next_item();
                if (pundit != 0) {
                    if (*(s16 *)pundit != pundit_id) {
                        i++;
                        if (i >= ((RbArgentina2 *)this)->pundits->field_0) {
                            break;
                        }
                    } else {
                        print_to_text((char *)out, string_format, pundit + 2);
                        s8 result_3 = *(s8 *)(pundit + 211);
                        *(s8 *)out_gender = result_3;
                        return (u8)result_3;
                    }
                } else {
                    break;
                }
            }
        }
        local_kind = type - 1;
        switch ((s32)local_kind) {
        case 1:
            local_outlet = g_00a24284;
            break;
        case 3:
            local_outlet = g_00a241f4;
            break;
        case 2:
            local_outlet = g_00a794cc;
            break;
        case 4:
            local_outlet = g_00a794b8;
            break;
        case 0:
        case 6:
        default:
            local_outlet = g_00a242cc;
            break;
        }
        print_to_text((char *)out, string_format, local_outlet);
        *(s8 *)out_gender = 0;
        return out_gender;
    default:
        j = 0;
        ((RbArgentina2 *)this)->field_0->field_a = ((RbArgentina2 *)this)->field_0->field_2;
        if (((RbArgentina2 *)this)->field_0->field_0 > 0) {
            while (1) {
                s32 national = ((RbArgentina2 *)this)->field_0->next_item();
                if (national != 0) {
                    if (*(s16 *)national != pundit_id) {
                        j++;
                        if (j >= ((RbArgentina2 *)this)->field_0->field_0) {
                            break;
                        }
                    } else {
                        print_to_text((char *)out, string_format, national + 2);
                        *(s8 *)out_gender = *(s8 *)(national + 211);
                        return out_gender;
                    }
                } else {
                    break;
                }
            }
        }
        national_kind = type - 1;
        switch ((s32)national_kind) {
        case 1:
            national_outlet = g_00a24284;
            break;
        case 3:
            national_outlet = g_00a241f4;
            break;
        case 2:
            national_outlet = g_00a794cc;
            break;
        case 4:
            national_outlet = g_00a794b8;
            break;
        case 0:
        case 6:
        default:
            national_outlet = g_00a242cc;
            break;
        }
        result = print_to_text((char *)out, string_format, national_outlet);
        *(s8 *)out_gender = 0;
        return result;
    }
}
