#include "game.h"

s32 WcConcacafCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    s32 read_count = read_file((s32)&this->host_count, 1, 1, file);
    read_count += read_file((s32)&this->caribbean_host_count, 1, 1, file);
    if (read_file((s32)&this->central_host_count, 1, 1, file) + read_count != 3) {
        REPORT_ERROR(wc_concacaf_cup_source, 1882);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_concacaf_cup_source, 1890);
        return 0;
    }
    memory = (char *)allocate_zeroed(35, 4);
    this->entrant_list = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1898);
        return 0;
    }
    s32 team_read = read_file((s32)memory, 4, this->entrant_count, file);
    if (team_read != this->entrant_count) {
        REPORT_ERROR(wc_concacaf_cup_source, 1906);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_list)[i] != -1) {
            ((s32 *)this->entrant_list)[i] = (s32)&clubs[((s32 *)this->entrant_list)[i]];
        } else {
            ((s32 *)this->entrant_list)[i] = 0;
        }
    }
    return 1;
}
