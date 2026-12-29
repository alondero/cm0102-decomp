#include "game.h"
extern "C" u8 g_00ae23bc[];

char *TransferManager::compose_transfer_collapsed_news(s32 news, s32 full_text, CompText *comp_text)
{
    char out[100];
    s32 unused;
    char *result;
    s32 unused_2;
    s32 buyer_id;
    s32 seller_id;
    s32 unused_3;
    s32 person_id;
    char *value;
    Club *value_2;
    Club *value_3;
    s8 loan_flag;
    s32 other_club_id;
    s16 reason;
    buyer_id = ((NewsObject *)news)->get_value(1);
    person_id = ((NewsObject *)news)->get_value(2);
    value_3 = (Club *)((NewsObject *)news)->get_value(3);
    value_2 = (Club *)((NewsObject *)news)->get_value(4);
    value = (char *)((NewsObject *)news)->get_value(5);
    loan_flag = ((NewsObject *)news)->get_value(8);
    if (full_text != 0) {
        seller_id = ((NewsObject *)news)->get_value(0);
        other_club_id = ((NewsObject *)news)->get_value(6);
        reason = ((NewsObject *)news)->get_value(7);
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            if (reason == 11) {
                if (loan_flag == 0) {
                    if (seller_id != -1) {
                        format_text(text_buffer, g_00a9b6bc, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    } else {
                        format_text(text_buffer, g_00a9b608, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    }
                } else {
                    if (seller_id != -1) {
                        format_text(text_buffer, g_00a9b52c, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    } else {
                        format_text(text_buffer, g_00a9b47c, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    }
                }
            } else {
                if (reason == 36) {
                    if (seller_id != -1) {
                        format_text(text_buffer, g_00a9b3bc, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[seller_id].short_name);
                    } else {
                        format_text(text_buffer, g_00a9b328, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[other_club_id].short_name, person_name);
                    }
                } else {
                    if (reason == 23) {
                        if (other_club_id == buyer_id) {
                            if (seller_id != -1) {
                                format_text(text_buffer, g_00a9b25c, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[seller_id].short_name);
                            } else {
                                format_text(text_buffer, g_00a9b1b8, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[other_club_id].short_name, person_name);
                            }
                        } else {
                            format_text(text_buffer, g_00a9b0f0, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[buyer_id].short_name);
                        }
                    } else {
                        if (reason == 24) {
                            if (other_club_id == buyer_id) {
                                if (seller_id != -1) {
                                    format_text(text_buffer, g_00a9b020, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[seller_id].short_name);
                                } else {
                                    format_text(text_buffer, g_00a9af78, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[other_club_id].short_name, person_name);
                                }
                            } else {
                                format_text(text_buffer, g_00a9aeac, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[buyer_id].short_name);
                            }
                        } else {
                            if (reason == 19) {
                                if (seller_id != -1) {
                                    format_text(text_buffer, g_00a9ade8, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name);
                                } else {
                                    format_text(text_buffer, g_00a9ad4c, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                                }
                            } else {
                                if (reason == 14) {
                                    if (seller_id != -1) {
                                        format_text(text_buffer, g_00a9ac44, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                    } else {
                                        format_text(text_buffer, g_00a9ab68, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                    }
                                } else {
                                    if (reason == 20) {
                                        if (seller_id != -1) {
                                            format_text(text_buffer, g_00a9aa70, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                        } else {
                                            format_text(text_buffer, g_00a9a9a4, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                        }
                                    } else {
                                        if (reason == 21) {
                                            if (seller_id != -1) {
                                                format_text(text_buffer, g_00a9a8ac, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                            } else {
                                                format_text(text_buffer, g_00a9a7e0, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                            }
                                        } else {
                                            if (reason == 12) {
                                                format_text(text_buffer, g_00a9a6d8, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                            } else {
                                                if (reason == 13) {
                                                    get_nation_adjective(clubs[buyer_id].nation, out, 100, 2);
                                                    { s32 value_4 = (s32)&clubs[buyer_id]; format_text(text_buffer, g_00a9a5b4, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)(value_4 + 82), *(s8 *)(value_4 + 82), clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, 100, person_name, clubs[seller_id].short_name, value_4 + 56, clubs[other_club_id].short_name, out); }
                                                } else {
                                                    if (reason == 15) {
                                                        format_text(text_buffer, g_00a9a4d0, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                    } else {
                                                        if (reason == 16) {
                                                            format_text(text_buffer, g_00a9a3d4, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                        } else {
                                                            if (reason == 17) {
                                                                if (seller_id != -1) {
                                                                    format_text(text_buffer, g_00a9a2e4, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                                } else {
                                                                    format_text(text_buffer, g_00a9a220, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                                }
                                                            } else {
                                                                if (reason == 3) {
                                                                    if (seller_id != -1) {
                                                                        format_text(text_buffer, g_00a9a138, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        goto L79_l;
                                                                    }
                                                                } else {
                                                                    if (reason == 4) {
                                                                        if (seller_id != -1) {
                                                                            format_text(text_buffer, g_00a9a028, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                            goto L79_l;
                                                                        }
                                                                        format_text(text_buffer, g_00a99f44, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        goto L79_l;
                                                                    }
                                                                    if (reason == 34) {
                                                                        if (seller_id != -1) {
                                                                            format_text(text_buffer, g_00a99e54, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                            goto L79_l;
                                                                        }
                                                                        format_text(text_buffer, g_00a99d8c, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        goto L79_l;
                                                                    }
                                                                    if (reason == 5) {
                                                                        if (seller_id != -1) {
                                                                            format_text(text_buffer, g_00a99c7c, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[seller_id].short_name);
                                                                            goto L79_l;
                                                                        }
                                                                    } else {
                                                                        if (reason == 35) {
                                                                            if (seller_id != -1) {
                                                                                format_text(text_buffer, g_00a99b88, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[seller_id].short_name);
                                                                                goto L79_l;
                                                                            }
                                                                        } else {
                                                                            if (seller_id != -1) {
                                                                                format_text(text_buffer, g_00a99ae8, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name);
                                                                                goto L79_l;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                format_text(text_buffer, g_00a99a70, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L79_l:;
            ;
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_id * 110), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, *(s32 *)g_00ae23bc + person_id * 110);
            }
        }
        result = comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        if (seller_id == -1) {
            return result;
        }
        return comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
            if (loan_flag == 0) {
                if (buyer_id % 3 == person_id % 4) {
                    format_text(text_buffer, g_00a99a40, 100, short_person_name);
                } else {
                    if (buyer_id % 4 == person_id % 2) {
                        format_text(text_buffer, g_00a99a08, 100, short_person_name);
                    } else {
                        if (buyer_id % 3 == person_id % 2) {
                            format_text(text_buffer, g_00a999d8, short_person_name);
                        } else {
                            format_text(text_buffer, g_00a99980, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
                        }
                    }
                }
            } else {
                format_text(text_buffer, g_00a99928, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_id * 110), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, *(s32 *)g_00ae23bc + person_id * 110);
            }
        }
        return comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
    }
}
