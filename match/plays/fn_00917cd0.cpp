#include "game.h"

u32 WcConcacafCup::save_extra_data(char *file)
{
    s32 total;
    char *list_again;
    char *list;
    write_file((s32)&this->host_count, 1, 1, file);
    write_file((s32)&this->caribbean_host_count, 1, 1, file);
    write_file((s32)&this->central_host_count, 1, 1, file);
    s32 count_ptr = (s32)&this->entrant_count;
    write_file(count_ptr, 4, 1, file);
    for (s32 i = 0; i < *(s32 *)count_ptr; i++) {
        list = this->entrant_list;
        s32 team = ((s32 *)list)[i];
        s32 slot = (s32)list + i * 4;
        if (team != 0) {
            *(s32 *)slot = *(s32 *)team;
        } else {
            *(s32 *)slot = -1;
        }
    }
    write_file((s32)this->entrant_list, 4, *(s32 *)count_ptr, file);
    s32 count = *(s32 *)count_ptr;
    s32 j = 0;
    if (count > 0) {
        do {
            list_again = this->entrant_list;
            s32 team_index = ((s32 *)list_again)[j];
            s32 slot_again = (s32)list_again + j * 4;
            if (team_index != -1) {
                *(s32 *)slot_again = (s32)&clubs[team_index];
            } else {
                *(s32 *)slot_again = 0;
            }
            total = *(s32 *)count_ptr;
            j++;
        } while (j < total);
        return total;
    }
    return count;
}
