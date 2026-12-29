#include "game.h"
extern "C" u8 g_00ae23bc[];

void PlayerSearch::record_match_appearances(s32 fixture, char *match_sheet)
{
    u8 whole_frame[512];
    s8 i;
    s8 minutes;
    s8 off_minute;
    MatchScreens *entry;
    s32 offset;
    s32 side;
    s8 on_minute;
    s32 match_address;
    s8 start;
    s8 count;
    PlayerSearch2 *record;
    s32 opponent_index;
    s8 value;
    s8 value_2;
    s8 form_index;
    Person *person;
    s32 person_id;
    Person *fog;
    Club *club;
    s32 remaining;
    s32 slot_address;
    Club *club_2;
    Person *person_2;
    s32 person_index;
    club = &clubs[*(s32 *)this];
    slot_address = (s32)&this->field_4;
    for (remaining = 50; remaining != 0; remaining--) {
        person_index = *(s32 *)slot_address;
        if (person_index != -1) {
            person_2 = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
            if (person_2 == 0 || *(s32 *)person_2 < person_count) {
                club_2 = person_2->club;
                if (club_2 == 0 || *(s32 *)club_2 != *(s32 *)this) {
                    *(s32 *)slot_address = -1;
                    *(s16 *)(slot_address + 4) = 0;
                    *(s8 *)(slot_address + 416) = 0;
                    *(s8 *)(slot_address + 417) = 0;
                }
            }
        }
        slot_address += 418;
    }
    opponent_index = *(s32 *)(fixture + 12);
    if (opponent_index == *(s32 *)this) {
        opponent_index = *(s32 *)(fixture + 16);
        side = 0;
    } else {
        side = 1;
    }
    i = 0;
    while (i < 20) {
        offset = (s8)side * 1573 + i * 73;
        entry = (MatchScreens *)(offset + (s32)match_sheet + 400);
        person_id = *(s32 *)(offset + (s32)match_sheet + 400);
        if (person_id != -1 && entry->club_id != -1 && (i <= 10 || entry->minute_came_on != -1)) {
            person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
            if (person == 0 || *(s32 *)person < person_count) {
                if (club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0 && g_009cc270 != 0) {
                    fog = ((FogOfWar *)*(s32 *)&fog_of_war)->get_fog_entry(club->manager);
                    if (fog != 0) {
                        fog->update_fog_by_scout(person, 0);
                    }
                }
                record = get_player_form(person, 1);
                if (record == 0) {
                    REPORT_ERROR(player_search_source, 0x2065);
                    return;
                }
                count = record->form_count;
                record->field_4++;
                start = record->form_index;
                if (count == 10) {
                    form_index = start + 1;
                    record->form_index = form_index;
                    if (form_index == 10) {
                        record->form_index = 0;
                    }
                } else {
                    start += count;
                    if (start >= 10) {
                        start -= 10;
                    }
                    record->form_count = count + 1;
                }
                match_address = (s32)record + start * 41;
                *(s8 *)(match_address + 23) = entry->field_27;
                *(s8 *)(match_address + 24) = entry->field_22;
                *(s16 *)(match_address + 6) = *(s16 *)(fixture + 42);
                *(s16 *)(match_address + 8) = *(s16 *)(fixture + 40);
                *(s8 *)(match_address + 22) = entry->field_21;
                *(s8 *)(match_address + 27) = *(s8 *)&entry->match_rating;
                *(s8 *)(match_address + 26) = entry->field_2d;
                *(s8 *)(match_address + 25) = entry->field_2c;
                if ((s8)side == 0) {
                    value_2 = *(s8 *)(fixture + 67);
                } else {
                    value_2 = *(s8 *)(fixture + 68);
                }
                *(s8 *)(match_address + 14) = value_2;
                if ((s8)side == 0) {
                    value = *(s8 *)(fixture + 68);
                } else {
                    value = *(s8 *)(fixture + 67);
                }
                *(s8 *)(match_address + 15) = value;
                *(s32 *)(match_address + 16) = *(s32 *)(fixture + 8);
                *(s8 *)(match_address + 20) = get_home_side_choice(&clubs[*(s32 *)this], (Preferences *)fixture);
                *(s8 *)(match_address + 28) = entry->field_3e;
                *(s8 *)(match_address + 29) = entry->field_3f;
                *(s8 *)(match_address + 30) = entry->field_40;
                *(s8 *)(match_address + 31) = entry->field_41;
                *(s8 *)(match_address + 32) = entry->field_42;
                *(s8 *)(match_address + 33) = entry->field_43;
                *(s8 *)(match_address + 34) = entry->field_44;
                *(s8 *)(match_address + 35) = entry->field_45;
                *(s8 *)(match_address + 36) = entry->field_46;
                *(s8 *)(match_address + 37) = entry->field_47;
                *(s8 *)(match_address + 38) = entry->field_28;
                *(s8 *)(match_address + 39) = entry->field_25;
                *(s8 *)(match_address + 40) = entry->field_26;
                *(s8 *)(match_address + 41) = entry->field_29;
                *(s8 *)(match_address + 42) = entry->field_2a;
                *(s8 *)(match_address + 43) = entry->field_2b;
                *(s8 *)(match_address + 44) = entry->field_23;
                *(s8 *)(match_address + 45) = entry->field_24;
                *(s8 *)(match_address + 46) = 0;
                if (*(s32 *)fixture == g_009cf684) {
                    *(s32 *)(match_address + 10) = -opponent_index;
                } else {
                    *(s32 *)(match_address + 10) = opponent_index;
                }
                if (i < 11) {
                    *(s8 *)(match_address + 46) = 1;
                    minutes = entry->field_34;
                    if (minutes <= -1) {
                        if (entry->minute_went_off > -1) {
                            *(s8 *)(match_address + 46) = 5;
                            *(s8 *)(match_address + 21) = entry->minute_went_off;
                            goto L52_l;
                        }
                        minutes = match_sheet[77];
                    }
                } else {
                    *(s8 *)(match_address + 46) = 2;
                    off_minute = entry->minute_came_on;
                    if (off_minute == -1) {
                        *(s8 *)(match_address + 21) = 0;
                        goto L52_l;
                    }
                    on_minute = entry->field_34;
                    if (on_minute <= -1) {
                        if (entry->minute_went_off > -1) {
                            *(s8 *)(match_address + 46) = 6;
                            *(s8 *)(match_address + 21) = entry->minute_went_off - entry->minute_came_on;
                            goto L52_l;
                        }
                        on_minute = match_sheet[77];
                    }
                    minutes = on_minute - off_minute;
                }
                *(s8 *)(match_address + 21) = minutes;
            }
        }
    L52_l:;
        ;
        i++;
    }
}
