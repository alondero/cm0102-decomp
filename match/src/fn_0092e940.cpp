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
    s32 draw = absolute_value(32, 5);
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
        *(s32 *)draw = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf300 * 290));
        *(s32 *)(draw + 5) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf460 * 290));
        *(s32 *)(draw + 10) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4f4 * 290));
        *(s32 *)(draw + 15) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2c0 * 290));
        *(s32 *)(draw + 20) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf488 * 290));
        *(s32 *)(draw + 25) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf474 * 290));
        *(s32 *)(draw + 30) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf420 * 290));
        *(s32 *)(draw + 35) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf480 * 290));
        *(s32 *)second_pot = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf260 * 290));
        *(s32 *)(draw + 45) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4dc * 290));
        *(s32 *)(draw + 50) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf298 * 290));
        *(s32 *)(draw + 55) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2a8 * 290));
        *(s32 *)(draw + 60) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf484 * 290));
        *(s32 *)(draw + 65) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf430 * 290));
        *(s32 *)(draw + 70) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4f8 * 290));
        *(s32 *)(draw + 75) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf434 * 290));
        *(s32 *)(draw + 80) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf314 * 290));
        *(s32 *)(draw + 85) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf458 * 290));
        *(s32 *)(draw + 90) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2dc * 290));
        *(s32 *)(draw + 95) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf27c * 290));
        *(s32 *)(draw + 100) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf218 * 290));
        *(s32 *)(draw + 105) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf400 * 290));
        *(s32 *)(draw + 110) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290));
        *(s32 *)(draw + 115) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4a8 * 290));
        *(s32 *)(draw + 120) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf360 * 290));
        *(s32 *)(draw + 125) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2d4 * 290));
        *(s32 *)(draw + 130) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2ac * 290));
        *(s32 *)(draw + 135) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3d0 * 290));
        *(s32 *)(draw + 140) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf36c * 290));
        *(s32 *)(draw + 145) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf244 * 290));
        *(s32 *)(draw + 150) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf448 * 290));
        *(s32 *)(draw + 155) = *(s32 *)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4d8 * 290));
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
