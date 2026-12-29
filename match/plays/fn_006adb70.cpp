#include "game.h"
extern "C" u8 g_00ae23bc[];

void ManagerManager::describe_board_reply_to_demand(s32 news, s32 want_body, CompText *comp_text)
{
    char out[500];
    Club *club;
    Person *person;
    char *value;
    Club *value_2;
    Club *value_3;
    s32 person_index = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 club_index = ((NewsObject *)news)->get_value(4);
    s32 demand = ((NewsObject *)news)->get_value(5);
    s32 is_reply = ((NewsObject *)news)->get_value(6);
    s32 tone = ((NewsObject *)news)->get_value(7);
    ((NewsObject *)news)->get_value(8);
    s32 extra_a = ((NewsObject *)news)->get_value(9);
    s32 extra_b = ((NewsObject *)news)->get_value(10);
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    club = &clubs[club_index];
    format_person_name(person, out, 500, 1);
    if (want_body != 0) {
        if (is_reply - 1 != 0) {
            if (tone == 4) {
                format_text(text_buffer, g_00a14e5c, club->name_gender, club->name_gender, club->name);
            } else if (tone == 3) {
                if (demand != 1) {
                    if (demand != 2) {
                        s32 name_gender = club->name_gender;
                        if (demand != 3) {
                            format_text(text_buffer, g_00a14d30, name_gender, name_gender, club->name);
                        } else {
                            format_text(text_buffer, g_00a14c18, name_gender, name_gender, club->name);
                        }
                    } else {
                        format_text(text_buffer, g_00a14af0, club->name_gender, club->name_gender, club->name);
                    }
                } else {
                    format_text(text_buffer, g_00a1499c, club->name_gender, club->name_gender, club->name);
                }
            } else if (tone == 2) {
                if (demand != 1) {
                    if (demand != 2) {
                        s32 name_gender_2 = club->name_gender;
                        if (demand != 3) {
                            format_text(text_buffer, g_00a14848, name_gender_2, name_gender_2, club->name);
                        } else {
                            format_text(text_buffer, g_00a14764, name_gender_2, name_gender_2, club->name);
                        }
                    } else {
                        format_text(text_buffer, g_00a14664, club->name_gender, club->name_gender, club->name);
                    }
                } else {
                    format_text(text_buffer, g_00a1450c, club->name_gender, club->name_gender, club->name);
                }
            } else if (tone == 1) {
                if (demand != 1) {
                    if (demand != 2) {
                        s32 name_gender_3 = club->name_gender;
                        if (demand != 3) {
                            format_text(text_buffer, g_00a14438, name_gender_3, name_gender_3, club->name);
                        } else {
                            format_text(text_buffer, g_00a14354, name_gender_3, name_gender_3, club->name);
                        }
                    } else {
                        format_text(text_buffer, g_00a14280, club->name_gender, club->name_gender, club->name);
                    }
                } else {
                    format_text(text_buffer, g_00a141c4, club->name_gender, club->name_gender, club->name);
                }
            }
        } else if (tone == 2) {
            if (demand != 1) {
                if (demand != 2) {
                    s32 name_gender_4 = club->name_gender;
                    if (demand != 3) {
                        format_text(text_buffer, g_00a13ffc, name_gender_4, name_gender_4, 100, 100, club->name, out, out);
                    } else {
                        format_text(text_buffer, g_00a13e44, name_gender_4, name_gender_4, 100, 100, club->name, out, out);
                    }
                } else {
                    format_text(text_buffer, g_00a13c54, club->name_gender, club->name_gender, 100, 100, club->name, out, out);
                }
            } else {
                format_text(text_buffer, g_00a13ad0, club->name_gender, club->name_gender, 100, 100, club->name, out, out);
            }
        } else if (demand != 1) {
            if (demand != 2) {
                s32 name_gender_5 = club->name_gender;
                if (demand != 3) {
                    format_text(text_buffer, g_00a13924, name_gender_5, name_gender_5, 100, 100, club->name, out, out);
                } else {
                    format_text(text_buffer, g_00a13738, name_gender_5, name_gender_5, 100, 100, club->name, out, out);
                }
            } else {
                s32 name_gender_6 = club->name_gender;
                if (extra_b == 0) {
                    format_text(text_buffer, g_00a13520, name_gender_6, name_gender_6, 100, 100, club->name, out, out);
                } else {
                    format_text(text_buffer, g_00a13398, name_gender_6, name_gender_6, 100, 100, club->name, out, out);
                }
            }
        } else if (extra_a != 0) {
            format_text(text_buffer, g_00a131f8, club->name_gender, club->name_gender, 100, 100, club->name, out, out);
        } else {
            format_text(text_buffer, g_00a13050, club->name_gender, club->name_gender, 100, 100, club->stadium->name_gender, club->stadium->name_gender, club->name, out, out, club->stadium->name);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity(person, value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(out, 2010, (s32)person);
        }
        comp_text->add_replacement(club->name, 2005, (s32)club);
        return;
    }
    if (is_reply - 1 != 0) {
        if (tone != 2 && tone != 3 && tone != 4) {
            s32 value_4 = demand - 1;
            if (demand != 1) {
                s32 value_5 = value_4 - 1;
                if (demand != 2) {
                    switch (value_5) {
                    default:
                        format_text(text_buffer, g_00a13018);
                        break;
                    case 1:
                        format_text(text_buffer, g_00a13018);
                    }
                } else {
                    format_text(text_buffer, g_00a12fe8);
                }
            } else {
                format_text(text_buffer, g_00a12fc4);
            }
        } else {
            s32 value_6 = demand - 1;
            if (demand != 1) {
                s32 value_7 = value_6 - 1;
                if (demand != 2) {
                    switch (value_7) {
                    default:
                        format_text(text_buffer, g_00a12f8c);
                        break;
                    case 1:
                        format_text(text_buffer, g_00a12f8c);
                    }
                } else {
                    format_text(text_buffer, g_00a12f5c);
                }
            } else {
                format_text(text_buffer, g_00a12f38);
            }
        }
    } else {
        format_text(text_buffer, g_00a12ef8, club->short_name_gender, club->short_name_gender, club->short_name);
    }
    comp_text->set_text(text_buffer);
}
