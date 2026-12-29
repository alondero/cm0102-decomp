#include "game.h"
extern "C" u8 g_00ae23a8[];

void League::draw_qualifying_groups()
{
    char text[12];
    char text_2[12];
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    s8 last_group_index = this->last_group_index;
    text_2[0] = 0;
    s8 value = last_group_index + 2;
    text_2[1] = 0;
    text_2[2] = 0;
    text_2[3] = 0;
    text_2[4] = 0;
    text_2[5] = 0;
    text_2[6] = 0;
    text_2[7] = 0;
    text_2[8] = 0;
    text[0] = 0;
    text[1] = 1;
    text[2] = 2;
    text[3] = 3;
    text[4] = 4;
    text[5] = 5;
    text[6] = 6;
    text[7] = 7;
    text[8] = 8;
    s8 placed = 0;
    allocate_2 = (char *)allocate((s8)(value * 6) * 4);
    this->group_slots = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(euro_champ_qual_source, 610);
        return;
    }
    if (this->year == 1998) {
        *(s32 *)this->entry_list = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf240 * 290));
        *(s32 *)this->group_slots = *(s32 *)this->entry_list;
        *(s32 *)(this->entry_list + 4) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf510 * 290));
        *(s32 *)(this->group_slots + 4) = *(s32 *)(this->entry_list + 4);
        *(s32 *)(this->entry_list + 8) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4ac * 290));
        *(s32 *)(this->group_slots + 8) = *(s32 *)(this->entry_list + 8);
        *(s32 *)(this->entry_list + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2c0 * 290));
        *(s32 *)(this->group_slots + 12) = *(s32 *)(this->entry_list + 12);
        *(s32 *)(this->entry_list + 16) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf360 * 290));
        *(s32 *)(this->group_slots + 16) = *(s32 *)(this->entry_list + 16);
        *(s32 *)(this->entry_list + 20) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf474 * 290));
        *(s32 *)(this->group_slots + 24) = *(s32 *)(this->entry_list + 20);
        *(s32 *)(this->entry_list + 24) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf38c * 290));
        *(s32 *)(this->group_slots + 28) = *(s32 *)(this->entry_list + 24);
        *(s32 *)(this->entry_list + 28) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf310 * 290));
        *(s32 *)(this->group_slots + 32) = *(s32 *)(this->entry_list + 28);
        *(s32 *)(this->entry_list + 32) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf31c * 290));
        *(s32 *)(this->group_slots + 36) = *(s32 *)(this->entry_list + 32);
        *(s32 *)(this->entry_list + 36) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf408 * 290));
        *(s32 *)(this->group_slots + 40) = *(s32 *)(this->entry_list + 36);
        *(s32 *)(this->entry_list + 40) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf204 * 290));
        *(s32 *)(this->group_slots + 44) = *(s32 *)(this->entry_list + 40);
        *(s32 *)(this->entry_list + 44) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3d4 * 290));
        *(s32 *)(this->group_slots + 48) = *(s32 *)(this->entry_list + 44);
        *(s32 *)(this->entry_list + 48) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3e4 * 290));
        *(s32 *)(this->group_slots + 52) = *(s32 *)(this->entry_list + 48);
        *(s32 *)(this->entry_list + 52) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2fc * 290));
        *(s32 *)(this->group_slots + 56) = *(s32 *)(this->entry_list + 52);
        *(s32 *)(this->entry_list + 56) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4dc * 290));
        *(s32 *)(this->group_slots + 60) = *(s32 *)(this->entry_list + 56);
        *(s32 *)(this->entry_list + 60) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf314 * 290));
        *(s32 *)(this->group_slots + 64) = *(s32 *)(this->entry_list + 60);
        *(s32 *)(this->entry_list + 64) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf21c * 290));
        *(s32 *)(this->group_slots + 72) = *(s32 *)(this->entry_list + 64);
        *(s32 *)(this->entry_list + 68) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf348 * 290));
        *(s32 *)(this->group_slots + 76) = *(s32 *)(this->entry_list + 68);
        *(s32 *)(this->entry_list + 72) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4f0 * 290));
        *(s32 *)(this->group_slots + 80) = *(s32 *)(this->entry_list + 72);
        *(s32 *)(this->entry_list + 76) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf300 * 290));
        *(s32 *)(this->group_slots + 84) = *(s32 *)(this->entry_list + 76);
        *(s32 *)(this->entry_list + 80) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf448 * 290));
        *(s32 *)(this->group_slots + 88) = *(s32 *)(this->entry_list + 80);
        *(s32 *)(this->entry_list + 84) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf20c * 290));
        *(s32 *)(this->group_slots + 92) = *(s32 *)(this->entry_list + 84);
        *(s32 *)(this->entry_list + 88) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3a8 * 290));
        *(s32 *)(this->group_slots + 96) = *(s32 *)(this->entry_list + 88);
        *(s32 *)(this->entry_list + 92) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf430 * 290));
        *(s32 *)(this->group_slots + 100) = *(s32 *)(this->entry_list + 92);
        *(s32 *)(this->entry_list + 96) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf4a8 * 290));
        *(s32 *)(this->group_slots + 104) = *(s32 *)(this->entry_list + 96);
        *(s32 *)(this->entry_list + 100) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf268 * 290));
        *(s32 *)(this->group_slots + 108) = *(s32 *)(this->entry_list + 100);
        *(s32 *)(this->entry_list + 104) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2e4 * 290));
        *(s32 *)(this->group_slots + 112) = *(s32 *)(this->entry_list + 104);
        *(s32 *)(this->entry_list + 108) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf450 * 290));
        *(s32 *)(this->group_slots + 120) = *(s32 *)(this->entry_list + 108);
        *(s32 *)(this->entry_list + 112) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2b4 * 290));
        *(s32 *)(this->group_slots + 124) = *(s32 *)(this->entry_list + 112);
        *(s32 *)(this->entry_list + 116) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf35c * 290));
        *(s32 *)(this->group_slots + 128) = *(s32 *)(this->entry_list + 116);
        *(s32 *)(this->entry_list + 120) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf228 * 290));
        *(s32 *)(this->group_slots + 132) = *(s32 *)(this->entry_list + 120);
        *(s32 *)(this->entry_list + 124) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf488 * 290));
        *(s32 *)(this->group_slots + 136) = *(s32 *)(this->entry_list + 124);
        *(s32 *)(this->entry_list + 128) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3a0 * 290));
        *(s32 *)(this->group_slots + 144) = *(s32 *)(this->entry_list + 128);
        *(s32 *)(this->entry_list + 132) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf344 * 290));
        *(s32 *)(this->group_slots + 148) = *(s32 *)(this->entry_list + 132);
        *(s32 *)(this->entry_list + 136) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf470 * 290));
        *(s32 *)(this->group_slots + 152) = *(s32 *)(this->entry_list + 136);
        *(s32 *)(this->entry_list + 140) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf434 * 290));
        *(s32 *)(this->group_slots + 156) = *(s32 *)(this->entry_list + 140);
        *(s32 *)(this->entry_list + 144) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf444 * 290));
        *(s32 *)(this->group_slots + 160) = *(s32 *)(this->entry_list + 144);
        *(s32 *)(this->entry_list + 148) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf22c * 290));
        *(s32 *)(this->group_slots + 164) = *(s32 *)(this->entry_list + 148);
        *(s32 *)(this->entry_list + 152) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3c4 * 290));
        *(s32 *)(this->group_slots + 168) = *(s32 *)(this->entry_list + 152);
        *(s32 *)(this->entry_list + 156) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf304 * 290));
        *(s32 *)(this->group_slots + 172) = *(s32 *)(this->entry_list + 156);
        *(s32 *)(this->entry_list + 160) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2dc * 290));
        *(s32 *)(this->group_slots + 176) = *(s32 *)(this->entry_list + 160);
        *(s32 *)(this->entry_list + 164) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2ac * 290));
        *(s32 *)(this->group_slots + 180) = *(s32 *)(this->entry_list + 164);
        *(s32 *)(this->entry_list + 168) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf51c * 290));
        *(s32 *)(this->group_slots + 184) = *(s32 *)(this->entry_list + 168);
        *(s32 *)(this->entry_list + 172) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf45c * 290));
        *(s32 *)(this->group_slots + 192) = *(s32 *)(this->entry_list + 172);
        *(s32 *)(this->entry_list + 176) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2f4 * 290));
        *(s32 *)(this->group_slots + 196) = *(s32 *)(this->entry_list + 176);
        *(s32 *)(this->entry_list + 180) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf258 * 290));
        *(s32 *)(this->group_slots + 200) = *(s32 *)(this->entry_list + 180);
        *(s32 *)(this->entry_list + 184) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3a4 * 290));
        *(s32 *)(this->group_slots + 204) = *(s32 *)(this->entry_list + 184);
        *(s32 *)(this->entry_list + 188) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2ec * 290));
        *(s32 *)(this->group_slots + 208) = *(s32 *)(this->entry_list + 188);
        *(s32 *)(this->entry_list + 192) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf2b8 * 290));
        *(s32 *)(this->group_slots + 212) = *(s32 *)(this->entry_list + 192);
        return;
    }
    s8 count = 0;
    s8 limit = value;
    while (1) {
        if (placed >= (s32)this->entrant_count) {
            return;
        }
        s32 count_2 = 20;
        do {
            s8 result = random_below(limit);
            s8 result_2 = random_below(limit);
            s8 value_2 = *(s8 *)((u32)text + result);
            count_2--;
            *(s8 *)((u32)text + result) = *(s8 *)((u32)text + result_2);
            *(s8 *)((u32)text + result_2) = value_2;
        } while (count_2 != 0);
        s8 value_3 = value;
        for (s8 slot = 0; slot < value; slot++) {
            if (placed >= (s32)this->entrant_count) {
                break;
            }
            s8 group = *(s8 *)((u32)text + slot);
            if (group < value_3) {
                s8 group_filled = *(s8 *)((u32)text_2 + group);
                if (group_filled < get_group_size((s8)(group - 1))) {
                    *(s32 *)((s32)this->group_slots + group_filled * 4 + group * 24) = ((s32 *)this->entry_list)[placed];
                    placed++;
                    *(s8 *)((u32)text_2 + group) = group_filled + 1;
                }
            }
            value_3 = value;
        }
        count++;
        if (count >= 6) {
            break;
        }
        limit = value;
    }
}
