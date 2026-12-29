#include "game.h"
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

u32 CompStats::pack_club_totals()
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    s32 result;
    char *allocate_2;
    char *text;
    text = (char *)*self;
    if (text != 0) {
        free_memory((s32)text);
        *self = 0;
        self[1] = 0;
        self[2] = 0;
    }
    s32 club_total = self[5];
    if (club_total != 0) {
        self[1] = club_total;
        self[2] = 0;
        allocate_2 = (char *)allocate(club_total * 28);
        *self = (s32)allocate_2;
        if (allocate_2 == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1527);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            self[1] = 0;
            return result;
        }
        for (s32 index = 0; index < self[5]; index++) {
            s32 offset = index * 118;
                *(s32 *)(*self + self[2] * 28) = *(s32 *)(offset + self[3]);
                *(s16 *)(*self + self[2] * 28 + 4) = *(s16 *)(offset + self[3] + 25);
                *(s16 *)(*self + self[2] * 28 + 6) = *(s16 *)(offset + self[3] + 29);
                *(s16 *)(*self + self[2] * 28 + 8) = *(s16 *)(offset + self[3] + 31);
                *(s16 *)(*self + self[2] * 28 + 10) = *(s16 *)(offset + self[3] + 45);
                *(s16 *)(*self + self[2] * 28 + 12) = *(s16 *)(offset + self[3] + 49);
                *(s16 *)(*self + self[2] * 28 + 14) = *(s16 *)(offset + self[3] + 51);
                *(s16 *)(*self + self[2] * 28 + 16) = *(s16 *)(offset + self[3] + 65);
                *(s16 *)(*self + self[2] * 28 + 18) = *(s16 *)(offset + self[3] + 69);
                *(s16 *)(*self + self[2] * 28 + 20) = *(s16 *)(offset + self[3] + 71);
                *(s16 *)(*self + self[2] * 28 + 22) = *(s16 *)(offset + self[3] + 85);
                *(s16 *)(*self + self[2] * 28 + 24) = *(s16 *)(offset + self[3] + 89);
                *(s16 *)(*self + self[2] * 28 + 26) = *(s16 *)(offset + self[3] + 91);
            self[2]++;
        }
        self[1] = self[2];
        s32 result_2 = here::fn_00945333(*self, self[1], 28, (u32)compare_person_ids);
        return result_2;
    }
    return club_total;
}
