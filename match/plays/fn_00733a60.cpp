#include "game.h"
struct T {
    void apply_squad_reaction(s32, s32, s32, s32, s32);  // fn_00755340
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
#pragma pack(1)
void before() {}

void Media::add_manager_comment_news(s32 comment, Preferences *fixture)
{
    struct Frame {
        u8 unused[3];
        s8 count;
        u8 unused_2[264];
        char out_clubs[120];
        u8 unused_3[12];
    } frame;
    Club *club;
    Club *club_2;
    s32 club_count_2;
    s32 value;
    Person *person;
    Person *person_2;
    Person *person_3;
    s32 count_2;
    s8 result;
    Club **club_3;
    TransferManager *transfer_manager;
    s32 pundit;
    s8 unused_4;
    s32 player_media_source;
    Nation *nation;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s8 unused_5;
    s8 value_5;
    s8 unused_6;
    Person *other_person;
    s32 value_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 value_7;
    s8 unused_10;
    s8 unused_11;
    s32 value_8;
    s8 unused_12;
    s8 unused_13;
    s16 topic;
    s8 unused_14;
    s8 unused_15;
    s8 unused_16;
    s16 value_9;
    s8 unused_17;
    s8 unused_18;
    s32 value_10;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    s8 unused_23;
    Player *player;
    frame.count = 0;
    Held0t20 o_frame_e0;
    if (comment != 0) {
        person_3 = (Person *)*(s32 *)g_00ae23bc;
        person_2 = &person_3[*(s32 *)comment];
        player = person_2->player;
        person = person_2;
        if (player != 0 && player->current_reputation >= 3500) {
            club_count_2 = *(s32 *)(comment + 4);
            if (club_count_2 >= 0 && club_count_2 <= club_count) {
                value = (s32)clubs + club_count_2;
                club_2 = (Club *)(club_count_2 * 580 + value);
                club = club_2;
                if (club_2->nation != 0) {
                    value_6 = *(s32 *)(comment + 15);
                    other_person = 0;
                    if (value_6 > -1) {
                        other_person = &person_3[value_6];
                    }
                    if (*(s8 *)(comment + 14) == 0) {
                        if (find_media_entry(person, club, 3033, *(s16 *)(comment + 19), 0) == 0) {
                            if (*(s8 *)(comment + 14) == 0) {
                                goto L12_l;
                            }
                        } else {
                            return;
                        }
                    }
                    if (other_person == 0) {
                        return;
                    }
                L12_l:;
                    ;
                    Message news(3033, 0);
                    ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)comment);
                    ((NewsObject *)&news)->set_value(frame.count++, person->first_name->id);
                    ((NewsObject *)&news)->set_value(frame.count++, person->second_name->id);
                    ((NewsObject *)&news)->set_value(frame.count++, person->common_name->id);
                    value_10 = *(s32 *)(comment + 4);
                    ((NewsObject *)&news)->set_value(frame.count++, value_10);
                    ((NewsObject *)&news)->set_value(frame.count++, *(s8 *)(comment + 12));
                    value_9 = *(s16 *)(comment + 19);
                    ((NewsObject *)&news)->set_value(frame.count++, value_9);
                    ((NewsObject *)&news)->set_value(frame.count++, random_below(2));
                    ((NewsObject *)&news)->set_value(frame.count++, *(s8 *)(comment + 14));
                    ((NewsObject *)&news)->set_value(frame.count++, 30);
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && *(s8 *)(comment + 14) == 0) {
                        topic = *(s16 *)(comment + 19);
                        ((NewsObject *)&news)->set_value(frame.count++, choose_manager_response(club->manager, person, topic));
                    } else {
                        ((NewsObject *)&news)->set_value(frame.count++, 0);
                    }
                    value_8 = *(s32 *)(comment + 15);
                    value_7 = frame.count;
                    if (value_8 > -1) {
                        frame.count = value_7 + 1;
                        ((NewsObject *)&news)->set_value(value_7, value_8);
                        ((NewsObject *)&news)->set_value(frame.count++, other_person->first_name->id);
                        ((NewsObject *)&news)->set_value(frame.count++, other_person->second_name->id);
                        ((NewsObject *)&news)->set_value(frame.count++, other_person->common_name->id);
                    } else {
                        frame.count = value_7 + 1;
                        ((NewsObject *)&news)->set_value(value_7, -1);
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                    }
                    value_5 = frame.count;
                    if (fixture != 0) {
                        frame.count = value_5 + 1;
                        ((NewsObject *)&news)->set_value(value_5, 1);
                        fill_match_record(fixture, club, (u32)&o_frame_e0);
                        write_match_record((u32)&o_frame_e0, (NewsObject *)&news, (u32)&frame.count);
                        value_4 = *(s8 *)((s32)fixture + 73);
                        if (value_4 == -1) {
                            value_5 = frame.count;
                        } else {
                            value_3 = *(s8 *)((s32)fixture + 74);
                            if (value_4 > value_3) {
                                value_2 = frame.count;
                                if ((s32)fixture->favourite_staff[0] == (s32)club) {
                                    frame.count = value_2 + 1;
                                    ((NewsObject *)&news)->set_value(value_2, 1);
                                    goto L31_l;
                                }
                            } else {
                                if (value_4 >= value_3) {
                                    goto L31_l;
                                }
                                value_2 = frame.count;
                                if ((s32)fixture->favourite_staff[1] == (s32)club) {
                                    frame.count = value_2 + 1;
                                    ((NewsObject *)&news)->set_value(value_2, 1);
                                    goto L31_l;
                                }
                            }
                            frame.count = value_2 + 1;
                            ((NewsObject *)&news)->set_value(value_2, 2);
                            goto L31_l;
                        }
                    }
                    frame.count = value_5 + 1;
                    ((NewsObject *)&news)->set_value(value_5, 0);
                L31_l:;
                    ;
                    player_media_source = pick_player_media_source(person);
                    ((NewsObject *)&news)->set_value(frame.count++, player_media_source);
                    nation = club->nation;
                    if (nation != 0) {
                        pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, player_media_source, *(s32 *)nation);
                    } else {
                        pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, player_media_source, -1);
                    }
                    ((NewsObject *)&news)->set_value(frame.count++, pundit);
                    if (*(s8 *)(comment + 14) != 0) {
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, &clubs[*(s32 *)(comment + 4)]);
                    } else {
                        transfer_manager = (TransferManager *)(g_00de1f54);
                        if (transfer_manager != 0) {
                            result = transfer_manager->collect_clubs_for_person(person, 26, (u32)frame.out_clubs, 30);
                        } else {
                            result = 0;
                        }
                        if (result > 0) {
                            count_2 = result;
                            club_3 = (Club **)frame.out_clubs;
                            do {
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, *club_3);
                                club_3++;
                                count_2--;
                            } while (count_2 != 0);
                        }
                    }
                    if (*(s8 *)(comment + 14) == 0) {
                        ((T *)this)->apply_squad_reaction(*(s16 *)(comment + 19), (s32)person, (s32)club, 0, -1);
                        add_media_entry(person, club, 3033, *(s8 *)(comment + 19), 0);
                    }
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && *(s8 *)(comment + 14) == 0) {
                        apply_player_response_effects(person, club, *(s16 *)(comment + 19), 0);
                    }
                }
            }
        }
    }
}
