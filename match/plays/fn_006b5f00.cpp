#include "game.h"
struct T {
    void fn_00868830(s32, s32);
    void fn_00924050(s32, s32);
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)

u32 MatchDay::apply_match_result(s32 match)
{
    struct Frame {
        char text[8];
        char fixture[80];
        u8 unused[512];
    } frame;
    char *match_record;
    char *text_2;
    Club *club;
    Preferences *source;
    frame.text[0] = 0;
    frame.text[1] = 0;
    if (match == 0) {
        REPORT_ERROR(match_day_source, 1855);
        return 0;
    }
    memcpy((s32 *)*(s32 *)match, (s32 *)(match + 4), 79);
    s32 fixture_2 = *(s32 *)match;
    match_record = (char *)*(s32 *)(match + 95);
    s32 is_managed_by_human_2 = *(s32 *)(fixture_2 + 20);
    if (is_managed_by_human_2 != 0) {
        for (s32 side = 0; side < 2; side++) {
            club = (Club *)*(s32 *)(fixture_2 + 32);
            if (club != 0) {
                is_managed_by_human_2 = is_managed_by_human(club, 0, 1, 0, 0);
                if (is_managed_by_human_2 != 0) {
                    is_managed_by_human_2 = (s32)club->division;
                    if (is_managed_by_human_2 != 0) {
                        s32 value = *(s32 *)is_managed_by_human_2;
                        is_managed_by_human_2 = *(s32 *)fixture_2;
                        if (value == is_managed_by_human_2) {
                            text_2 = (char *)(g_00adadfc);
                            is_managed_by_human_2 = ((s32 *)text_2)[*(s32 *)*(s32 *)(fixture_2 + 20)];
                            if (is_managed_by_human_2 != 0 && *(s32 *)(is_managed_by_human_2 + 8) != 0) {
                                is_managed_by_human_2 = (s32)((CompStats *)*(s32 *)(((s32 *)text_2)[value] + 8))->find_club_record(club);
                                if (is_managed_by_human_2 != 0) {
                                    s32 value_2 = *(s32 *)(is_managed_by_human_2 + 45);
                                    if (value_2 > 1) {
                                        *(s8 *)((u32)frame.text + side) = value_2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (*(s8 *)(match + 71) == -3) {
            source = (Preferences *)(match + 4);
            memcpy((s32 *)frame.fixture, (s32 *)source, 79);
            s32 cup_rules = (s32)match_weather;
            frame.fixture[67] = -1;
            frame.fixture[68] = -1;
            frame.fixture[69] = -1;
            frame.fixture[70] = -1;
            frame.fixture[73] = -1;
            frame.fixture[74] = -1;
            frame.fixture[72] = -1;
            frame.fixture[71] = -1;
            s16 value_3 = *(s16 *)(fixture_2 + 77);
            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xcfff;
            ((T *)cup_rules)->fn_00924050((s32)source, (s8)((u16)value_3 >> 12 & 3));
            fixture_manager->reschedule_fixture((Preferences *)frame.fixture);
            fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
        } else {
            ((V4_0 *)*(s32 *)(g_00adadfc + *(s32 *)fixture_2 * 4))->call(fixture_2, (s32)match_record);
        }
    }
    g_00a801bc = 1;
    apply_match_player_results((Person *)fixture_2, match_record);
    apply_match_incidents((Preferences *)fixture_2);
    contract_manager_2->apply_match_to_contracts(fixture_2, match_record);
    ((Discipline *)(T *)g_00ae28f0)->record_match_discipline((Preferences *)fixture_2, match_record);
    if (*(s8 *)(match + 71) != -3) {
        competition_manager->record_international_match((Preferences *)fixture_2, match_record);
    }
    ((Injury *)(T *)g_00b63d28)->apply_match_fatigue(fixture_2, match_record);
    if (*(s8 *)(match + 71) != -3) {
        if (*(s32 *)fixture_2 != g_009cf684) {
            ((V4_0 *)(s32)reserve_fixture_manager)->call(fixture_2, (s32)match_record);
        }
        ((PlayerStats2 *)player_stats)->record_match_stats(fixture_2, match_record);
        ((TransferManager *)(T *)g_00de1f54)->record_match_appearances(fixture_2, match_record);
        club_records->update_match_records(fixture_2, match_record);
        ((T *)staff_records)->fn_00868830(fixture_2, (s32)match_record);
        award_manager->record_match_ratings((StaffContracts *)fixture_2, match_record);
        manager_manager->rate_match_for_boards((u8 *)fixture_2, match_record);
        ((Finance *)(T *)g_00ae2a38)->pay_match_income(fixture_2, match_record);
        ((ScoutManager *)*(s32 *)&scout_manager)->report_fixture_to_scouts(fixture_2, match_record);
        react_to_match_result((Club *)*(s32 *)(fixture_2 + 28), *(s32 *)(fixture_2 + 32), fixture_2, *(s32 *)frame.text, match_record);
        react_to_match_result((Club *)*(s32 *)(fixture_2 + 32), *(s32 *)(fixture_2 + 28), fixture_2, *(s32 *)&frame.text[1], match_record);
    }
    return 1;
}
