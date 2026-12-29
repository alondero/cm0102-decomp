#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 League::draw_group_places()
{
    char group_sizes[8];
    char unused[256];
    char unused_2[256];
    League *pot;
    group_sizes[0] = 0;
    group_sizes[1] = 0;
    group_sizes[2] = 0;
    group_sizes[3] = 0;
    group_sizes[4] = 0;
    group_sizes[5] = 0;
    group_sizes[6] = 0;
    group_sizes[7] = 0;
    s32 draw = allocate_zeroed(32, 5);
    if (draw == 0) {
        REPORT_ERROR(world_cup_source, 1205);
        return 0;
    }
    s16 i = 0;
    do {
        *(s8 *)((u32)group_sizes + i) += 1;
        if (i == 0) {
            *(s32 *)draw = (s32)this->entry_list;
            *(s8 *)(draw + 4) = 1;
            *(s8 *)&this->entrant_count = -1;
        } else {
            if (i == 2) {
                s32 value = draw + 10;
                *(s32 *)value = *(s32 *)((s32)this + 243);
                *(s8 *)(draw + 14) = 3;
                *(s8 *)&this->group_slots = -1;
            } else {
                s16 pick = random_below(6) + 2;
                if (*(s8 *)(pick * 5 + (s32)this + 242) == -1) {
                    do {
                        pick = random_below(6) + 2;
                    } while (*(s8 *)(pick * 5 + (s32)this + 242) == -1);
                }
                pot = (League *)(pick * 5 + (s32)this);
                *(s32 *)(draw + i * 5) = (s32)pot->entry_list;
                *(s8 *)(draw + i * 5 + 4) = i + 1;
                *(s8 *)&pot->entrant_count = -1;
            }
        }
        i++;
    } while (i < 8);
    s32 second_pot = draw + 40;
    s32 placed = 8;
    s32 left = 24;
    s32 slot = second_pot;
    s32 source = (s32)this + 278;
    do {
        s8 group_limit = placed / 8 + 1;
        s16 group = random_below(8);
        if (*(s8 *)((u32)group_sizes + group) >= group_limit) {
            do {
                group = random_below(8);
            } while (*(s8 *)((u32)group_sizes + group) >= group_limit);
        }
        s32 next_slot = slot + 5;
        s32 next_source = source + 5;
        *(s32 *)slot = *(s32 *)source;
        *(s8 *)(next_slot - 1) = group + 1;
        *(s8 *)((u32)group_sizes + group) += 1;
        placed++;
        left--;
        source = next_source;
        slot = next_slot;
    } while (left != 0);
    if (this->year == 2002) {
        *(s32 *)draw = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + FRANCE * 290));
        *(s32 *)(draw + 5) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SENEGAL * 290));
        *(s32 *)(draw + 10) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + URUGUAY * 290));
        *(s32 *)(draw + 15) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + DENMARK * 290));
        *(s32 *)(draw + 20) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SPAIN * 290));
        *(s32 *)(draw + 25) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SLOVENIA * 290));
        *(s32 *)(draw + 30) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + PARAGUAY * 290));
        *(s32 *)(draw + 35) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SOUTH_AFRICA * 290));
        *(s32 *)second_pot = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BRAZIL * 290));
        *(s32 *)(draw + 45) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + TURKEY * 290));
        *(s32 *)(draw + 50) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CHINA * 290));
        *(s32 *)(draw + 55) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + COSTA_RICA * 290));
        *(s32 *)(draw + 60) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SOUTH_KOREA * 290));
        *(s32 *)(draw + 65) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + POLAND * 290));
        *(s32 *)(draw + 70) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + UNITED_STATES * 290));
        *(s32 *)(draw + 75) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + PORTUGAL * 290));
        *(s32 *)(draw + 80) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + GERMANY * 290));
        *(s32 *)(draw + 85) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SAUDI_ARABIA * 290));
        *(s32 *)(draw + 90) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + REPUBLIC_OF_IRELAND * 290));
        *(s32 *)(draw + 95) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CAMEROON * 290));
        *(s32 *)(draw + 100) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ARGENTINA * 290));
        *(s32 *)(draw + 105) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + NIGERIA * 290));
        *(s32 *)(draw + 110) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ENGLAND * 290));
        *(s32 *)(draw + 115) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SWEDEN * 290));
        *(s32 *)(draw + 120) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ITALY * 290));
        *(s32 *)(draw + 125) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ECUADOR * 290));
        *(s32 *)(draw + 130) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CROATIA * 290));
        *(s32 *)(draw + 135) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + MEXICO * 290));
        *(s32 *)(draw + 140) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + JAPAN * 290));
        *(s32 *)(draw + 145) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BELGIUM * 290));
        *(s32 *)(draw + 150) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + RUSSIA * 290));
        *(s32 *)(draw + 155) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + TUNISIA * 290));
        s32 place = 0;
        s32 offset = 0;
        s32 count = 32;
        s32 entry = draw;
        do {
            offset += 6;
            *(s32 *)((s32)this->qualified + offset - 6) = (s32)&clubs[*(s32 *)entry];
            *(s8 *)((s32)this->qualified + offset - 2) = 6;
            *(s8 *)(entry + 5 - 1) = place++ / 4 + 1;
            count--;
            entry += 5;
        } while (count != 0);
        *(this->qualified + 4) = 2;
        *(this->qualified + 76) = 1;
        *(this->qualified + 172) = 1;
        this->qualified_count = 32;
    }
    return draw;
}
