#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};
extern "C" s32 g_00ae2c74;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

void RecordUtils::add_companion_fixture(s32 fixture)
{
    u8 fixture_2[84];
    s32 other;
    s32 existing;
    s32 value;
    s32 stadium;
    Stadium *ground;
    s16 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s16 value_8;
    Club *home;
    Friendly *friendlies;
    Competition *competition;
    s32 unused;
    if (((Club *)*(s32 *)(fixture + 28))->reputation >= 2500 && ((Club *)*(s32 *)(fixture + 32))->reputation >= 2500) {
        memcpy((s32 *)fixture_2, (s32 *)fixture, 79);
        ;
        ;
        Date date = ((T *)(u32)&Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40)))->fn_0054c8e0(1);
        competition = (Competition *)*(s32 *)(fixture + 20);
        *(s16 *)&fixture_2[77] = *(s16 *)&fixture_2[77] & 0xfbff;
        *(s16 *)&fixture_2[40] = date.year;
        friendlies = (Friendly *)g_00ae2c74;
        *(s16 *)&fixture_2[42] = date.day;
        *(s8 *)&fixture_2[59] = -1;
        *(s8 *)&fixture_2[58] = 9;
        *(s8 *)&fixture_2[66] = -1;
        *(s16 *)&fixture_2[52] = 0;
        *(s16 *)&fixture_2[50] = 0;
        *(s16 *)&fixture_2[48] = 0;
        if (friendlies->is_friendly_club_valid((s32)competition) != 0 && (u16)*(s32 *)&date.year % 2 == 0 && date.day <= *(s16 *)(u32)&Date(20, 5, 1998, -1)) {
            home = (Club *)*(s32 *)(fixture + 28);
            if (home->nation->number_of_staff >= 70 && ((Club *)*(s32 *)(fixture + 32))->nation->number_of_staff >= 70 && has_internal_reserves(home) != 0 && has_internal_reserves((Club *)*(s32 *)(fixture + 32)) != 0) {
                existing = fixture_manager->find_fixture(fixture);
                if (existing != 0) {
                    fixture = existing;
                }
                value_5 = _B_INTERNATIONAL;
                *(s32 *)fixture_2 = value_5;
                value_7 = value_5 * 3;
                value_8 = *(s32 *)&fixture_2[77] & 0xfdff | 256;
                *(s8 *)&fixture_2[64] = 0;
                *(s8 *)&fixture_2[65] = 0;
                value_6 = value_7 * 9;
                *(s16 *)&fixture_2[77] = value_8;
                *(s32 *)&fixture_2[20] = value_6 * 4 + (s32)competitions - value_5;
                value_2 = *(s16 *)(fixture + 77) & 0xfdff | 256;
                goto L20_l;
            }
        }
        if ((*(s16 *)(fixture + 50) == 0 || *(s16 *)(fixture + 48) == 0) && (*(u16 *)(fixture + 40) % 4 != 0 || *(u16 *)(fixture + 42) <= *(s16 *)(u32)&Date(1, 2, 2000, -1) || *(u16 *)(fixture + 42) >= *(s16 *)(u32)&Date(1, 8, 2000, -1))) {
            other = fixture_manager->find_fixture(fixture);
            if (other != 0) {
                fixture = other;
            }
            *(s32 *)&fixture_2[28] = (s32)get_national_team_database((Nation *)*(s32 *)(*(s32 *)&fixture_2[28] + 83));
            *(s32 *)&fixture_2[32] = (s32)get_national_team_database((Nation *)*(s32 *)(*(s32 *)&fixture_2[32] + 83));
            *(s32 *)&fixture_2[12] = *(s32 *)*(s32 *)&fixture_2[28];
            *(s32 *)&fixture_2[16] = *(s32 *)*(s32 *)&fixture_2[32];
            value_3 = UNDER_21_INTERNATIONAL;
            *(s32 *)fixture_2 = value_3;
            value_4 = value_3 * 27;
            *(s16 *)&fixture_2[77] = *(s32 *)&fixture_2[77] & 0xfeff | 512;
            *(s32 *)&fixture_2[20] = value_4 * 4 + (s32)competitions - value_3;
            value_2 = *(s16 *)(fixture + 77) & 0xfeff | 512;
        } else {
            return;
        }
    L20_l:;
        ;
        *(s16 *)(fixture + 77) = value_2;
        ground = (Stadium *)*(s32 *)(*(s32 *)&fixture_2[28] + 110);
        if (ground != 0 && fixture_manager->is_stadium_booked(ground, *(s16 *)&fixture_2[42], *(s16 *)&fixture_2[40], -1) == 0) {
            stadium = *(s32 *)(*(s32 *)&fixture_2[28] + 110);
            if (stadium != 0) {
                value = *(s32 *)stadium;
                *(s32 *)&fixture_2[24] = stadium;
                *(s32 *)&fixture_2[4] = value;
                goto L25_l;
            }
        }
        g_00dd7ef4->assign_match_stadium(32, (u32)fixture_2, -1);
    L25_l:;
        ;
        if (*(s32 *)&fixture_2[24] == 0) {
            *(s16 *)(fixture + 77) = *(s16 *)(fixture + 77) & 0xfcff;
            return;
        }
        fixture_manager->schedule_fixture((Preferences *)fixture_2, 1);
    }
}
