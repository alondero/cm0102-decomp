#include "game.h"
struct T {
    s32 get_sorted_player_records(s8, s32, s32, s16);  // fn_004a4dc0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s16 fn_004ae4f0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 T::get_sorted_player_records(s8 stat, s32 out_count, s32 limit, s16 position_mask)
{
    char unused[256];
    char unused_2[256];
    if (((CompStats *)this)->player_records == 0) {
        *(s32 *)out_count = 0;
    } else {
        if (limit < 0) {
            limit = ((CompStats *)this)->player_record_count;
        }
        if (((CompStats *)this)->player_sort_stat != stat) {
            if (stat == 17 && ((CompStats *)this)->club_sort_stat != -1) {
                ((CompStats *)this)->club_sort_stat = -1;
                sorting_stats = (CompStats *)this;
                here::fn_00945333((s32)((CompStats *)this)->club_records, ((CompStats *)this)->club_record_count, 118, (u32)compare_club_records);
            }
            ((CompStats *)this)->player_sort_stat = stat;
            sorting_stats = (CompStats *)this;
            here::fn_00945333((s32)((CompStats *)this)->player_records, ((CompStats *)this)->player_record_count, 45, (u32)compare_player_records);
        }
        s32 value = ((CompStats *)this)->player_record_count;
        *(s32 *)out_count = value;
        if (value > 0) {
            while (1) {
                if (((CompStats *)this)->get_player_record_stat(*(s32 *)out_count * 45 + (s32)((CompStats *)this)->player_records - 45, stat) == 0.0f) {
                    s32 value_2 = *(s32 *)out_count -= 1;
                    if (value_2 <= 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        s32 value_3 = *(s32 *)out_count;
        if (value_3 != 0) {
            s32 copy = allocate(value_3 * 45);
            if (copy == 0) {
                REPORT_ERROR(comp_stats_source, 3526);
                *(s32 *)out_count = 0;
                return 0;
            }
            s32 kept = 0;
            s32 index = 0;
            kept = 0;
            index = 0;
            if (*(s32 *)out_count > 0) {
                s32 value_4 = 0;
                s32 value_5 = copy;
                while (1) {
                    if (kept < limit) {
                        if ((position_mask == -1 || (s16)(here::fn_004ae4f0((s32)&players[*(s32 *)(value_4 + (s32)((CompStats *)this)->player_records)]) & position_mask) != 0) && ((CompStats *)this)->get_player_record_stat(value_4 + (s32)((CompStats *)this)->player_records, stat) != 0.0f) {
                            memcpy((s32 *)value_5, (s32 *)(value_4 + (s32)((CompStats *)this)->player_records), 45);
                            kept++;
                            value_5 += 45;
                        }
                        index++;
                        value_4 += 45;
                        if (index >= *(s32 *)out_count) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            *(s32 *)out_count = kept;
            return copy;
        }
    }
    return 0;
}
