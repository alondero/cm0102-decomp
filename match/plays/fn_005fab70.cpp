#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma pack(1)

void HostCountry::pick_random_hosts()
{
    struct Frame {
        s32 values[20];
        u8 unused[512];
    } frame;
    s32 value;
    Nation *nation;
    s32 nation_count_2 = nation_count;
    s8 candidate_count = 0;
    nation = (Nation *)(g_00ae23a8);
    s8 value_2 = 0;
    for (s32 i = 0; i < nation_count_2; i++) {
        if (candidate_count >= 20) {
            break;
        }
        if (nation->league_standard >= 13) {
            s32 value_3 = *(s32 *)nation;
            if (value_3 != ENGLAND && value_3 != SPAIN && nation->continent != &continents[OCEANIA]) {
                candidate_count = value_2 + 1;
                frame.values[value_2] = (s32)nation;
                value_2 = candidate_count;
            } else {
                candidate_count = value_2;
            }
        }
        nation++;
    }
    if (candidate_count >= 1) {
        s32 value_4 = *(s32 *)this;
        for (s32 j = 0; j < this->host_count; j = j + 1, value_4 = value_4 + 34) {
            s32 value_5 = *(s32 *)value_4;
            if (value_5 != FIFA_CLUB_WORLD_CHAMPIONSHIP && value_5 != CONFEDERATIONS_CUP) {
                if (value_5 == WORLD_CUP_OCEANIA_QUALIFYING_SECTION) {
                    s32 value_6 = AUSTRALIA;
                    if (*(s32 *)(value_4 + 6) == value_6) {
                        value = NEW_ZEALAND;
                    } else {
                        *(s32 *)(value_4 + 6) = value_6;
                        continue;
                    }
                } else {
                    continue;
                }
            } else {
                value = *(s32 *)frame.values[random_below(candidate_count)];
            }
            *(s32 *)(value_4 + 6) = value;
        }
        return;
    }
    REPORT_ERROR(host_country_source, 847);
}
