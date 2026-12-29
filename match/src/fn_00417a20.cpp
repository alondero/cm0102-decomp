#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s8 AwardShortlist2::announce_shortlist(Date *date, s32 nation_slot, s32 award_slot)
{
    s8 result;
    s8 value;
    Person *manager;
    Person *manager_person;
    s32 count;
    Person *person;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s32 unused;
    Club *club;
    s8 scope;
    s32 value_17;
    s32 value_18;
    s32 national_job_nation;
    Continent *continent;
    Nation *nation;
    Club *club_2;
    Nation *nation_2;
    Club *club_3;
    Competition *division;
    Club *club_4;
    here::fn_00945333(*(s32 *)this, this->nominee_count, 14, (u32)compare_nominee_names);
    this->field_36 = award_manager->add_shortlist(this);
    ((ClubRecords2 *)((s32)this + 56))->copy_date(date);
    Message news(28, 0);
    ((NewsObject *)&news)->set_value(0, nation_slot);
    ((NewsObject *)&news)->set_value(1, award_slot);
    ((NewsObject *)&news)->set_value(2, (*date).day);
    ((NewsObject *)&news)->set_value(3, *(u16 *)&date->year);
    ((NewsObject *)&news)->set_value(4, 0);
    count = 0;
    while (count < 16) {
        person = (Person *)*(s32 *)g_00ae23bc;
        manager_person = &person[person_count - count - 1];
        manager = manager_person;
        value = (s32)manager;
        value_2 = (s32)manager;
        value_3 = (s32)manager;
        value_4 = (s32)manager;
        value_5 = (s32)manager;
        value_6 = (s32)manager;
        value_7 = (s32)manager;
        value_8 = (s32)manager;
        value_9 = (s32)manager;
        value_10 = (s32)manager;
        value_11 = (s32)manager;
        value_12 = (s32)manager;
        value_13 = (s32)manager;
        value_14 = (s32)manager;
        value_15 = (s32)manager;
        value_16 = (s32)manager;
        result = (s32)manager;
        if (manager_person->classification != 0) {
            scope = this->scope;
            if (scope == 0) {
                club_4 = manager->club;
                result = value_16;
                if (club_4 == 0) {
                    goto L34_l;
                }
                division = club_4->division;
                result = value_15;
                if (division == 0) {
                    goto L34_l;
                }
                if (*(s32 *)division != this->field_29) {
                    result = value_14;
                    goto L34_l;
                }
            } else {
                if (scope == 1) {
                    club_3 = manager->club;
                    result = value_13;
                    if (club_3 == 0) {
                        goto L34_l;
                    }
                    nation_2 = club_3->nation;
                    result = value_12;
                    if (nation_2 == 0) {
                        goto L34_l;
                    }
                    if (*(s32 *)nation_2 != this->field_2d) {
                        result = value_11;
                        goto L34_l;
                    }
                } else {
                    if (scope == 2) {
                        club_2 = manager->club;
                        result = value_10;
                        if (club_2 == 0) {
                            goto L34_l;
                        }
                        nation = club_2->nation;
                        result = value_9;
                        if (nation == 0) {
                            goto L34_l;
                        }
                        continent = nation->continent;
                        result = value_8;
                        if (continent == 0) {
                            goto L34_l;
                        }
                        if (*(s32 *)continent != this->field_31) {
                            result = value_7;
                            goto L34_l;
                        }
                    } else {
                        if (scope == 3) {
                            national_job_nation = (s32)manager->national_job_nation;
                            result = value_6;
                            if (national_job_nation == 0) {
                                goto L34_l;
                            }
                            value_18 = *(s32 *)(national_job_nation + 83);
                            result = value_5;
                            if (value_18 == 0) {
                                goto L34_l;
                            }
                            value_17 = *(s32 *)(value_18 + 113);
                            result = value_4;
                            if (value_17 == 0) {
                                goto L34_l;
                            }
                            if (*(s32 *)value_17 != this->field_31) {
                                result = value_3;
                                goto L34_l;
                            }
                        } else {
                            if (scope == 4) {
                                result = value_2;
                                if (manager->club == 0) {
                                    goto L34_l;
                                }
                            } else {
                                if (scope == 5) {
                                    result = value;
                                    if (manager->national_job_nation == 0) {
                                        goto L34_l;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            club = manager->club;
            if (club != 0) {
                result = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
            } else {
                result = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, (Club *)manager->national_job_nation);
            }
        }
    L34_l:;
        ;
        count++;
    }
    return result;
}
