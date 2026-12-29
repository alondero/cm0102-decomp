#include "game.h"
struct T {
    s32 get_scout_search(s32, s32);  // fn_007f6cd0
};
struct Held10t19 { u8 gap[0x10]; Date date; u8 rest[0x1]; Held10t19() {} ~Held10t19() {} };
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
void before() {}

u32 write_search_started_news(s32 news_item, s32 part, s32 value)
{
    struct Frame {
        u8 unused[3];
        u8 text[5];
        u8 unused_2[28];
        char out[200];
        char text_ec[200];
        u8 unused_3[524];
    } frame;
    s32 result;
    s32 youth;
    PlayerSearch *scout_search;
    s32 scout_index;
    s32 value_2;
    Competition *competition;
    s32 competition_index;
    PlayerSearch *scout_search_2;
    s32 scout_index_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 nation_index;
    PlayerSearch *scout_search_3;
    s32 scout_index_3;
    s32 value_6;
    Person *scout;
    PlayerSearch *scout_search_4;
    PlayerSearch *scout_search_5;
    s32 scout_index_4;
    s32 value_7;
    Competition *competition_2;
    s32 scout_index_5;
    s32 value_8;
    s32 value_9;
    s8 unused_4;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    Held10t19 held10t19;
    if (news_item == 0 || value == 0) {
        REPORT_ERROR(player_search_source, 0x12a5);
    } else {
        *(s8 *)frame.text = 1;
        *(s8 *)&frame.text[1] = ((NewsObject *)news_item)->get_value(0);
        read_person_record(news_item, (u32)frame.text, (u32)&held10t19);
        nation_index = ((NewsObject *)news_item)->get_value((*(s8 *)frame.text)++);
        *(s8 *)((u8 *)&held10t19 + 24) = ((NewsObject *)news_item)->get_value((*(s8 *)frame.text)++);
        competition_index = ((NewsObject *)news_item)->get_value((*(s8 *)frame.text)++);
        youth = ((NewsObject *)news_item)->get_value((*(s8 *)frame.text)++);
        ((CompUtil *)value)->clear_comp_text();
        if (part != 0) {
            format_name_by_indexes((Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), frame.text_ec, 200, 1, *(s32 *)((u8 *)&held10t19 + 12));
            if (nation_index > -1) {
                value_9 = nation_index * 290;
                get_nation_adjective((Nation *)(value_9 + g_00ae23a8), frame.out, 200, 1);
                format_text(text_buffer, g_00a7048c, *(s8 *)(value_9 + g_00ae23a8 + 55), *(s8 *)(value_9 + g_00ae23a8 + 55), frame.text_ec, frame.out);
                ((CompText *)value)->set_text(text_buffer);
                value_8 = *(s32 *)((u8 *)&held10t19 + 12);
                if (value_8 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_8 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
                    ((CompText *)value)->add_replacement(frame.text_ec, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110);
                    scout_search_5 = (PlayerSearch *)((T *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                    scout_index_5 = scout_search_5->scout_index;
                    if (scout_index_5 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_5 * 110), scout_search_5->field_174, scout_search_5->field_178, scout_search_5->field_17c, (CompStats *)((s32)scout_search_5 + 388)) != 0) {
                        scout = (Person *)(*(s32 *)g_00ae23bc + scout_search_5->scout_index * 110);
                        goto L18_l;
                    }
                } else {
                    goto L49_l;
                }
            } else {
                if (*(s8 *)((u8 *)&held10t19 + 24) > -1) {
                    get_region_name(*(s8 *)((u8 *)&held10t19 + 24), frame.out, 200, 1);
                    format_text(text_buffer, g_00a70420, 100, 100, frame.text_ec, frame.out);
                } else {
                    if (competition_index > -1) {
                        competition_2 = &competitions[competition_index];
                        strcpy(frame.out, competition_2->name);
                        format_text(text_buffer, g_00a703b4, competition_2->name_gender, competition_2->name_gender, frame.text_ec, frame.out);
                        ((CompText *)value)->set_text(text_buffer);
                        value_7 = *(s32 *)((u8 *)&held10t19 + 12);
                        if (value_7 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_7 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
                            ((CompText *)value)->add_replacement(frame.text_ec, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110);
                            scout_search_4 = (PlayerSearch *)((T *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                            scout_index_4 = scout_search_4->scout_index;
                            if (scout_index_4 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_4 * 110), scout_search_4->field_174, scout_search_4->field_178, scout_search_4->field_17c, (CompStats *)((s32)scout_search_4 + 388)) != 0) {
                                scout = (Person *)(*(s32 *)g_00ae23bc + scout_search_4->scout_index * 110);
                                goto L18_l;
                            }
                            goto L17_l;
                        }
                        goto L49_l;
                    }
                    if (youth == 0) {
                        REPORT_ERROR(player_search_source, 0x133e);
                        result = 0;
                        return result;
                    }
                    format_text(frame.out, g_00a70398);
                    format_text(text_buffer, g_00a7032c, frame.text_ec, frame.out);
                }
                ((CompText *)value)->set_text(text_buffer);
                value_6 = *(s32 *)((u8 *)&held10t19 + 12);
                if (value_6 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_6 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
                    ((CompText *)value)->add_replacement(frame.text_ec, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110);
                    scout_search_3 = (PlayerSearch *)((T *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                    scout_index_3 = scout_search_3->scout_index;
                    if (scout_index_3 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_3 * 110), scout_search_3->field_174, scout_search_3->field_178, scout_search_3->field_17c, (CompStats *)((s32)scout_search_3 + 388)) != 0) {
                        scout = (Person *)(*(s32 *)g_00ae23bc + scout_search_3->scout_index * 110);
                        goto L18_l;
                    }
                } else {
                    goto L49_l;
                }
            }
        } else {
            if (nation_index > -1) {
                value_5 = nation_index * 290;
                get_nation_adjective((Nation *)(value_5 + g_00ae23a8), frame.out, 200, 1);
                format_text(text_buffer, g_00a70304, *(s8 *)(value_5 + g_00ae23a8 + 55), *(s8 *)(value_5 + g_00ae23a8 + 55), frame.out);
                ((CompText *)value)->set_text(text_buffer);
                value_4 = *(s32 *)((u8 *)&held10t19 + 12);
                if (value_4 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_4 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
                    scout_search = (PlayerSearch *)((T *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                } else {
                    goto L49_l;
                }
            } else {
                if (*(s8 *)((u8 *)&held10t19 + 24) > -1) {
                    get_region_name(*(s8 *)((u8 *)&held10t19 + 24), frame.out, 200, 1);
                    format_text(text_buffer, g_00a702dc, 100, 100, frame.out);
                    ((CompText *)value)->set_text(text_buffer);
                    value_3 = *(s32 *)((u8 *)&held10t19 + 12);
                    if (value_3 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_3 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
                        scout_search_2 = (PlayerSearch *)((T *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                        scout_index_2 = scout_search_2->scout_index;
                        if (scout_index_2 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index_2 * 110), scout_search_2->field_174, scout_search_2->field_178, scout_search_2->field_17c, (CompStats *)((s32)scout_search_2 + 388)) != 0) {
                            scout = (Person *)(*(s32 *)g_00ae23bc + scout_search_2->scout_index * 110);
                            goto L18_l;
                        }
                        goto L17_l;
                    }
                    goto L49_l;
                }
                if (competition_index > -1) {
                    competition = &competitions[competition_index];
                    strcpy(frame.out, competition->name);
                    format_text(text_buffer, g_00a702b4, competition->name_gender, competition->name_gender, frame.out);
                    ((CompText *)value)->set_text(text_buffer);
                    value_2 = *(s32 *)((u8 *)&held10t19 + 12);
                    if (value_2 > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_2 * 110), (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)(u32)((u8 *)&held10t19 + 16)) != 0) {
                        scout_search = (PlayerSearch *)((T *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                    } else {
                        goto L49_l;
                    }
                } else {
                    if (youth == 0) {
                        REPORT_ERROR(player_search_source, 0x139f);
                        result = 0;
                        return result;
                    }
                    format_text(text_buffer, g_00a7029c);
                    ((CompText *)value)->set_text(text_buffer);
                    goto L49_l;
                }
            }
            scout_index = scout_search->scout_index;
            if (scout_index > -1 && matches_person_identity((Person *)(*(s32 *)g_00ae23bc + scout_index * 110), scout_search->field_174, scout_search->field_178, scout_search->field_17c, (CompStats *)((s32)scout_search + 388)) != 0) {
                scout = (Person *)(*(s32 *)g_00ae23bc + scout_search->scout_index * 110);
                goto L18_l;
            }
        }
    L17_l:;
        ;
        scout = 0;
    L18_l:;
        ;
        if ((s32)scout == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held10t19 + 12) * 110) {
            ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
            result = 1;
            return result;
        }
    L49_l:;
        ;
        result = 1;
        return result;
    }
    result = 0;
    return result;
}
