#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

LinkedList *ClubHistory::make_sorted_unique_list_2(LinkedList *list)
{
    u8 frame[4];
    char *ids;
    LinkedList *linked_list;
    s32 count;
    s32 index;
    s32 unused;
    s32 unused_2;
    char *seen;
    s32 item;
    s32 value;
    s32 *count_2;
    s32 i;
    s32 unused_3;
    if (list == 0) {
        linked_list = 0;
    } else {
        ids = allocate_object(competition_count_2 * 4);
        if (ids == 0) {
            {
                char unused_4[256];
                {
                    char unused_5[256];
                    REPORT_ERROR(club_history_source, 664);
                    linked_list = 0;
                    goto finish_l;
                }
            }
        } else {
            count = 0;
            seen = allocate_object(competition_count_2 * 4);
            if (seen == 0) {
                {
                    char unused_6[256];
                    {
                        char unused_7[256];
                        REPORT_ERROR(club_history_source, 675);
                        delete_object((s32)ids);
                        linked_list = 0;
                        goto finish_l;
                    }
                }
            } else {
                for (i = 0; i < competition_count_2; i++) {
                    ((s32 *)seen)[i] = 0;
                }
                list->field_a = list->field_2;
                item = list->next_item();
                if (item != 0) {
                    count_2 = (s32 *)ids;
                    do {
                        value = *(s32 *)item;
                        if (((s32 *)seen)[value] == 0) {
                            *count_2 = value;
                            count++;
                            count_2++;
                            ((s32 *)seen)[*(s32 *)item] = 1;
                        }
                        item = list->next_item();
                    } while (item != 0);
                }
                delete_object((s32)seen);
                here::fn_00945333((s32)ids, count, 4, (u32)compare_ints);
                linked_list = 0;
                linked_list = 0;
                for (index = 0; index < count; index++) {
                    if (linked_list == 0) {
                        linked_list = (LinkedList *)(u32)(new fn_0068d020());
                        if (linked_list == 0) {
                            REPORT_ERROR(club_history_source, 718);
                            delete_object((s32)ids);
                            linked_list = 0;
                            goto finish_l;
                        }
                    }
                    linked_list->append_item((s32)ids + index * 4, 4);
                }
                delete_object((s32)ids);
            }
        }
    }
finish_l:;
    return linked_list;
}
