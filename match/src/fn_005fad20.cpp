#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" s32 *memset(s32 *, s32, u32);

u32 HostCountry::choose_stadium_nation_hosts()
{
    Nation *nation[64];
    char unused[256];
    s32 result;
    s32 value;
    s8 count;
    s32 count_2;
    s32 limit;
    s8 candidate_count;
    Nation *nation_2;
    s32 value_2;
    s32 value_3;
    s8 result_2;
    s32 result_3;
    s32 nation_count_2;
    s32 i;
    Nation *nation_3;
    s32 value_4;
    s8 count_3;
    nation_count_2 = nation_count;
    candidate_count = 0;
    memset((s32 *)nation, 0, 200);
    nation_3 = (Nation *)*(s32 *)g_00ae23a8;
    for (i = 0; i < nation_count_2; i = i + 1, nation_3 = nation_3 + 1) {
        if (candidate_count >= 50) {
            break;
        }
        if (nation_3->continent != 0 && nation_3->continent->id == EUROPE && nation_3->state_of_development == 1 && nation_3->league_standard > 7 && nation_3->national_stadium != 0 && nation_3->national_stadium->capacity > 0x9c40) {
            count_3 = 0;
            value_4 = 0;
            if (candidate_count > 0) {
                while (count_3 < candidate_count) {
                    if (value_4 != 0) {
                        goto L15_l;
                    }
                    if (nation[count_3] == nation_3) {
                        value_4 = 1;
                    }
                    count_3++;
                }
                if (value_4 != 0) {
                    continue;
                }
            }
            nation[candidate_count++] = nation_3;
        }
    L15_l:;
        ;
    }
    if (candidate_count < 3) {
        {
            char file_name[256];
            char file_type[256];
            split_path(host_country_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 949);
            result_3 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_3;
    }
    limit = candidate_count;
    if (limit > 0) {
        value_2 = (u32)nation;
        count_2 = limit;
        while (count_2 != 0) {
            result_2 = random_below(limit);
            nation_2 = (Nation *)*(s32 *)value_2;
            value_3 = value_2 + 4;
            count_2--;
            *(s32 *)value_2 = (s32)nation[result_2];
            nation[result_2] = nation_2;
            value_2 = value_3;
        }
    }
    result = (s32)this->field_0;
    value = 0;
    count = 0;
    for (; value < this->host_count; value = value + 1, result = result + 34) {
        if (count < 3 && (*(s32 *)result == EUROPEAN_CHAMPIONS_CUP || *(s32 *)result == UEFA_CUP || *(s32 *)result == EUROPEAN_CUP_WINNERS_CUP)) {
            *(s32 *)(result + 6) = *(s32 *)nation[count++];
        }
    }
    return result;
}
