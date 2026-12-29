#include "game.h"

char *get_staff_job_name(s8 job, s32 out_flag)
{
    u32 value = job - 5;
    switch ((s32)value) {
    case 3:
    case 10:
        format_text(staff_job_name, g_009b6448);
        if (out_flag != 0 && get_current_language() == 4) {
            *(s8 *)out_flag = 1;
            return staff_job_name;
        }
        return staff_job_name;
    case 0:
    case 7:
        format_text(staff_job_name, g_009b6440);
        break;
    case 1:
    case 8:
        format_text(staff_job_name, g_009b642c);
        break;
    default:
        staff_job_name[0] = 0;
        return staff_job_name;
    }
    if (out_flag != 0) {
        s32 current_language_3 = get_current_language();
        if (current_language_3 == 4) {
            *(s8 *)out_flag = current_language_3;
            return staff_job_name;
        }
    }
    return staff_job_name;
}
