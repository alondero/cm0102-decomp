#include "game.h"
struct T {
    s8 fn_0085a760(s32, s32);
    void set_squad_number(s32, s32, s32);  // fn_0085a850
    void pick_registration_squad(s32, s32, s32);  // fn_0085aae0
};
extern "C" s32 g_00b7431c;
extern "C" s32 abs(s32);
#pragma pack(1)
void before() {}

s32 click_squad_registration(s32 item)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        u8 unused_2[512];
        char out[200];
        char out_2[200];
        u8 unused_3[236];
    } frame;
    s32 result;
    s16 current_page_2;
    s16 value_3;
    s16 unused_4;
    s32 value_4;
    Club *club;
    s8 page_value;
    s8 page_value_2;
    s8 page_value_3;
    s32 value_5;
    s8 page_value_4;
    s8 page_value_5;
    s32 param_b;
    s32 param_a;
    char *result_2;
    char *result_3;
    s32 param_b_2;
    s32 param_a_2;
    char *result_4;
    s32 param_b_3;
    s32 param_a_3;
    char *result_5;
    char *result_6;
    s32 param_b_4;
    s32 param_a_4;
    char *result_7;
    s32 page_value_6;
    s32 fixture;
    s8 i;
    Person *selected_player;
    s32 reserve;
    s8 registration_type;
    s16 value_6;
    s32 value_7;
    s32 left;
    Person *person;
    Person **squad;
    s8 squad_selected_for;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s8 count;
    s32 value_17;
    s8 count_2;
    Person *person_2;
    s16 value_18;
    s32 value_19;
    Person *person_3;
    s32 value_20;
    s8 count_3;
    s32 value_21;
    s32 value_22;
    Person *person_4;
    s32 value_23;
    s32 value_24;
    s16 value_25;
    Person *person_5;
    s16 value_26;
    s32 value_27;
    s16 value_28;
    s16 value_29;
    s32 value_30;
    Person *person_6;
    s32 value_31;
    s32 value_32;
    Person *person_7;
    s32 value_33;
    s8 count_4;
    Person *person_8;
    s32 value_34;
    s8 count_5;
    s8 value_35;
    s32 value_36;
    s16 value_37;
    Person *person_9;
    s32 value_38;
    s8 count_6;
    Person *person_10;
    Person *person_11;
    s32 value_39;
    Person *person_12;
    s32 value_40;
    s16 value_41;
    s32 value_42;
    s16 value_43;
    s16 unused_5;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 page_value_7;
    s8 page_value_8;
    s32 value_47;
    s16 value_48;
    s16 unused_6;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s8 page_value_9;
    s32 value_52;
    s16 value_53;
    s16 unused_7;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s16 value_58;
    s16 unused_8;
    s32 value_59;
    s32 left_2;
    Person *person_13;
    s8 squad_selected_for_2;
    s32 left_3;
    Person *person_14;
    s16 value_60;
    s16 unused_9;
    s32 value_61;
    s32 left_4;
    s8 count_7;
    Person *person_15;
    s32 left_5;
    s8 count_8;
    s32 value_62;
    s32 *count_9;
    s32 left_6;
    s32 value_63;
    s32 *count_10;
    s32 left_7;
    Person *person_16;
    s8 shirt;
    s32 reserve_2;
    s16 value_64;
    s16 unused_10;
    s32 value_65;
    s32 value_66;
    s8 page_value_10;
    s32 value_67;
    s32 value_68;
    s16 unused_11;
    s32 unused_12;
    u32 value_69;
    s32 page_value_11;
    u32 value_70;
    s32 value_71;
    s32 unused_13;
    s32 allocate_2;
    s32 left_8;
    s32 value_72;
    s32 *count_11;
    s8 value_73;
    s32 message_index;
    s32 pending_command_2;
    s32 allocate_3;
    s32 left_9;
    s8 value_74;
    Person *person_17;
    Person **person_18;
    s32 value_75;
    s32 command_argument_2;
    Message message(0, 0);
    club = (Club *)*(s32 *)(screens.get_page_value(0) + 57);
    message_index = screens.get_page_value(1);
    registration_type = screens.get_page_value(2);
    page_value_6 = screens.get_page_value(3);
    page_value_11 = screens.get_page_value(4);
    page_value_7 = screens.get_page_value(5);
    page_value_10 = screens.get_page_value(6);
    page_value_9 = screens.get_page_value(9);
    page_value_8 = screens.get_page_value(10);
    page_value_3 = screens.get_page_value(11);
    page_value_2 = screens.get_page_value(13);
    page_value_5 = screens.get_page_value(14);
    page_value_4 = screens.get_page_value(15);
    page_value = screens.get_page_value(16);
    squad = (Person **)screens.get_page_value(17);
    fixture = screens.get_page_value(18);
    if (g_00b77c84 != 0) {
        pending_command_2 = pending_command;
        if (pending_command_2 == 22) {
            command_argument_2 = command_argument;
            pending_command_2 = 0;
            pending_command = 0;
            command_argument = 0;
            if (command_argument_2 == 2) {
                if (fixture == 0) {
                    if (((NewsObject *)(T *)g_00b7431c)->find_news((Person *)screens.get_page_value(0), message_index, (NewsObject2 *)&message) == 0) {
                        REPORT_ERROR(club_screens_source, 0x4057);
                        result = 0;
                        return result;
                    }
                    value_75 = *(s32 *)&message;
                    if (value_75 == 24) {
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)screens.get_page_value(0), message_index, 1, 1, 0);
                    } else if (value_75 == 4008) {
                        ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)screens.get_page_value(0), message_index, 7, 1, 0);
                    }
                }
                allocate_3 = allocate(200);
                if (allocate_3 == 0) {
                    REPORT_ERROR(club_screens_source, 0x4066);
                    result = -9;
                    return result;
                }
                get_combined_squad(club, allocate_3, 0);
                person_18 = (Person **)allocate_3;
                for (left_9 = 50; left_9 != 0; left_9--) {
                    person_17 = *person_18;
                    if (person_17 != 0 && *(s32 *)person_17 < person_count) {
                        value_74 = ((T *)squad_numbers)->fn_0085a760((s32)person_17, (s32)club);
                        if (value_74 > 0) {
                            ((T *)squad_numbers)->set_squad_number((s32)person_17, (s32)club, (s8)-value_74);
                        }
                    }
                    person_18++;
                }
                free_memory(allocate_3);
                if (fixture != 0) {
                    pending_command = 67;
                }
                result = -9;
                return result;
            }
        }
        if (pending_command_2 == 23) {
            pending_command = 0;
            if (command_argument == 2) {
                command_argument = 0;
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)screens.get_page_value(0), message_index, 3, 1, 0);
                ((NewsObject *)(T *)g_00b7431c)->set_news_value((Person *)screens.get_page_value(0), message_index, 6, page_value_5, 0);
                allocate_2 = allocate(200);
                if (allocate_2 == 0) {
                    REPORT_ERROR(club_screens_source, 0x409a);
                    result = -9;
                    return result;
                }
                get_combined_squad(club, allocate_2, 0);
                count_11 = (s32 *)allocate_2;
                for (left_8 = 50; left_8 != 0; left_8--) {
                    value_72 = *count_11;
                    if (value_72 != 0 && *(s32 *)value_72 < person_count) {
                        value_73 = *(s8 *)(value_72 + 109);
                        if (value_73 == 1) {
                            *(s8 *)(value_72 + 109) = 2;
                        } else if (value_73 == 4) {
                            *(s8 *)(value_72 + 109) = 0;
                        }
                    }
                    count_11++;
                }
                free_memory(allocate_2);
                result = -9;
                return result;
            }
            command_argument = 0;
        }
    }
    if ((s16)item != -1) {
        screens.set_page_value(7, screens.get_selected_row(screens.get_page_value(8)), 0);
    }
    current_page_2 = current_page;
    value_71 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_71 == 1) {
        value_69 = row_second((u32)&screens, (s16)item);
        if ((page_value_11 & value_69) == 0) {
            if (value_69 <= 64) {
                if (value_69 != 64) {
                    value_70 = value_69 - 1;
                    switch ((s32)value_70) {
                    case 0:
                    case 1:
                    case 3:
                    case 7:
                    case 15:
                    case 31:
                        break;
                    default:
                        goto L62_l;
                    }
                } else {
                    goto L59_l;
                }
            } else {
                if (value_69 <= 512) {
                    if (value_69 != 512 && value_69 != 128 && value_69 != 256) {
                        result = -11;
                        return result;
                    }
                    goto L59_l;
                }
                if (value_69 != 1024) {
                    if (value_69 != 0x1000) {
                        goto L62_l;
                    }
                } else {
                    goto L59_l;
                }
            }
            screens.set_page_value(4, page_value_11 & 0xffffefc0u | value_69, 0);
            goto L62_l;
        L59_l:;
            ;
            screens.set_page_value(4, page_value_11 & 0xfffff83fu | value_69, 0);
        L62_l:;
            ;
            result = -11;
            return result;
        }
    }
    value_68 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_68 == 2) {
        value_67 = row_second((u32)&screens, (s16)item);
        if ((s8)value_67 != page_value_10) {
            value_66 = row_second((u32)&screens, (s16)item);
            screens.set_page_value(6, value_66, 0);
            result = -11;
            return result;
        }
    }
    value_65 = row_first((u32)&screens, (s16)item);
    value_64 = value_65;
    if ((s16)value_65 == 0) {
        value_64 = g_00dd6bde;
    }
    if (value_64 == 3) {
        if (registration_type == 1) {
            if (fixture != 0) {
                if ((s32)club == *(s32 *)(fixture + 28)) {
                    reserve_2 = *(s8 *)(fixture + 64) == 0;
                } else {
                    reserve_2 = *(s8 *)(fixture + 65) == 0;
                }
                for (left_7 = 50; left_7 != 0; left_7--) {
                    person_16 = *squad;
                    if (person_16 != 0 && *(s32 *)person_16 < person_count) {
                        shirt = tactics_manager->find_shirt_of_player(club, person_16, reserve_2);
                        if (shirt >= 0 && shirt < (u8)(*(s8 *)(fixture + 77) & 15) + 11 && ((T *)squad_numbers)->fn_0085a760((s32)person_16, (s32)club) >= 0) {
                            squad_numbers->give_free_squad_number(club, person_16);
                        }
                    }
                    squad++;
                }
                result = -11;
            } else if (page_value_6 != 0) {
                squad_numbers->assign_club_squad_numbers(club, 1);
                result = -11;
            } else {
                squad_numbers->give_free_squad_number(club, 0);
                result = -11;
            }
        } else {
            count_10 = (s32 *)squad;
            for (left_6 = 50; left_6 != 0; left_6--) {
                value_63 = *count_10;
                if (value_63 != 0 && *(s8 *)(value_63 + 109) == 1) {
                    *(s8 *)(value_63 + 109) = 0;
                }
                count_10++;
            }
            ((T *)squad_numbers)->pick_registration_squad((s32)club, page_value_3, 1);
            count_8 = 0;
            count_9 = (s32 *)squad;
            for (left_5 = 50; left_5 != 0; left_5--) {
                value_62 = *count_9;
                if (value_62 != 0 && *(s32 *)value_62 < person_count && *(s8 *)(value_62 + 109) == 1) {
                    count_8++;
                    screens.set_page_value(14, count_8, 0);
                }
                count_9++;
            }
            count_7 = 0;
            for (left_4 = 50; left_4 != 0; left_4--) {
                person_15 = *squad;
                if (person_15 != 0 && *(s32 *)person_15 < person_count && person_15->squad_selected_for == 4) {
                    count_7++;
                    screens.set_page_value(15, count_7, 0);
                }
                squad++;
            }
            result = -11;
        }
    } else {
        value_61 = row_first((u32)&screens, (s16)item);
        value_60 = value_61;
        if ((s16)value_61 == 0) {
            value_60 = g_00dd6bde;
        }
        if (value_60 == 4) {
            if (registration_type == 1) {
                for (left_3 = 50; left_3 != 0; left_3--) {
                    person_14 = *squad;
                    if (person_14 != 0 && *(s32 *)person_14 < person_count && ((T *)squad_numbers)->fn_0085a760((s32)person_14, (s32)club) > 0) {
                        ((T *)squad_numbers)->set_squad_number((s32)person_14, (s32)club, 0);
                    }
                    squad++;
                }
                result = -11;
            } else {
                for (left_2 = 50; left_2 != 0; left_2--) {
                    person_13 = *squad;
                    if (person_13 != 0 && *(s32 *)person_13 < person_count) {
                        squad_selected_for_2 = person_13->squad_selected_for;
                        if (squad_selected_for_2 == 1) {
                            person_13->squad_selected_for = 0;
                        } else if (squad_selected_for_2 == 4) {
                            person_13->squad_selected_for = 2;
                        }
                    }
                    squad++;
                }
                screens.set_page_value(14, 0, 0);
                screens.set_page_value(15, 0, 0);
                result = -11;
            }
        } else {
            value_59 = row_first((u32)&screens, (s16)item);
            value_58 = value_59;
            if ((s16)value_59 == 0) {
                value_58 = g_00dd6bde;
            }
            if (value_58 == 6) {
                value_57 = row_second((u32)&screens, (s16)item);
                if ((page_value_7 & value_57) != 0 && (page_value_7 & 0x1000000) == 0) {
                    value_55 = page_value_7 | 0x1000000;
                } else {
                    value_55 = page_value_7 & 0xfeffffffu;
                }
                value_56 = row_second((u32)&screens, (s16)item);
                screens.set_page_value(5, value_56 | value_55 & 0xc1000000u, 0);
                result = -11;
            } else {
                value_54 = row_first((u32)&screens, (s16)item);
                value_53 = value_54;
                if ((s16)value_54 == 0) {
                    value_53 = g_00dd6bde;
                }
                if (value_53 == 7) {
                    if ((page_value_7 & 1024) != 0) {
                        value_52 = row_second((u32)&screens, (s16)item);
                        if ((s8)value_52 == page_value_9 && (page_value_7 & 0x1000000) == 0) {
                            value_51 = page_value_7 | 0x1000000;
                            goto L173_l;
                        }
                    }
                    value_51 = page_value_7 & 0xfeffffffu;
                L173_l:;
                    ;
                    screens.set_page_value(5, value_51 & 0xc1000400u | 1024, 0);
                    value_50 = row_second((u32)&screens, (s16)item);
                    screens.set_page_value(9, value_50, 0);
                    result = -11;
                } else {
                    value_49 = row_first((u32)&screens, (s16)item);
                    value_48 = value_49;
                    if ((s16)value_49 == 0) {
                        value_48 = g_00dd6bde;
                    }
                    if (value_48 == 8) {
                        if ((page_value_7 & 2048) != 0) {
                            value_47 = row_second((u32)&screens, (s16)item);
                            if ((s8)value_47 == page_value_8 && (page_value_7 & 0x1000000) == 0) {
                                value_46 = page_value_7 | 0x1000000;
                                goto L191_l;
                            }
                        }
                        value_46 = page_value_7 & 0xfeffffffu;
                    L191_l:;
                        ;
                        screens.set_page_value(5, value_46 & 0xc1000800u | 2048, 0);
                        value_45 = row_second((u32)&screens, (s16)item);
                        screens.set_page_value(10, value_45, 0);
                        result = -11;
                    } else {
                        value_44 = row_first((u32)&screens, (s16)item);
                        value_43 = value_44;
                        if ((s16)value_44 == 0) {
                            value_43 = g_00dd6bde;
                        }
                        if (value_43 == 5) {
                            if ((s16)item != -1) {
                                value_37 = *(s16 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)item * 396 + 0xba9dc);
                            } else {
                                value_37 = -1;
                            }
                            if (value_37 != -1) {
                                value_36 = value_37 * 396;
                                value_32 = *(s32 *)((u32)page_displays + current_page * 768);
                                value_42 = *(s32 *)(value_32 + value_36 + 0xba966);
                                value_41 = value_42;
                                if ((s16)value_42 == 0) {
                                    value_41 = g_00dd6bde;
                                }
                                if (value_41 == 5) {
                                    value_40 = row_second((u32)&screens, (s16)item);
                                    if (value_40 == *(s32 *)(value_32 + value_36 + 0xba9a6)) {
                                        value_39 = row_second((u32)&screens, (s16)item);
                                        person_8 = 0;
                                        count_5 = 0;
                                        while (count_5 < 50) {
                                            if (person_8 != 0) {
                                                goto L223_l;
                                            }
                                            value_34 = (s32)&squad[count_5];
                                            person_12 = squad[count_5];
                                            if (person_12 != 0 && *(s32 *)person_12 < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)person_12, (s32)club)) == (s8)value_39) {
                                                person_8 = (Person *)*(s32 *)value_34;
                                            }
                                            count_5++;
                                        }
                                        if (person_8 == 0) {
                                            goto L252_l;
                                        }
                                    L223_l:;
                                        ;
                                        ((T *)squad_numbers)->set_squad_number((s32)person_8, (s32)club, 0);
                                    } else {
                                        value_31 = row_second((u32)&screens, (s16)item);
                                        person_9 = 0;
                                        count_6 = 0;
                                        while (count_6 < 50) {
                                            if (person_9 != 0) {
                                                break;
                                            }
                                            person_11 = squad[count_6];
                                            value_38 = (s32)&squad[count_6];
                                            if (person_11 != 0 && *(s32 *)person_11 < person_count) {
                                                if (abs(((T *)squad_numbers)->fn_0085a760((s32)person_11, (s32)club)) == (s8)value_31) {
                                                    person_9 = (Person *)*(s32 *)value_38;
                                                }
                                                current_page_2 = current_page;
                                            }
                                            count_6++;
                                        }
                                        value_35 = *(s8 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_36 + 0xba9a6);
                                        person_7 = 0;
                                        count_4 = 0;
                                        while (count_4 < 50) {
                                            if (person_7 != 0) {
                                                break;
                                            }
                                            value_33 = (s32)&squad[count_4];
                                            person_10 = squad[count_4];
                                            if (person_10 != 0 && *(s32 *)person_10 < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)person_10, (s32)club)) == value_35) {
                                                person_7 = (Person *)*(s32 *)value_33;
                                            }
                                            count_4++;
                                        }
                                        if (person_9 != 0) {
                                            ((T *)squad_numbers)->set_squad_number((s32)person_9, (s32)club, value_35);
                                        }
                                        if (person_7 != 0) {
                                            ((T *)squad_numbers)->set_squad_number((s32)person_7, (s32)club, (s8)value_31);
                                        }
                                    }
                                } else {
                                    goto L253_l;
                                }
                            } else {
                                goto L253_l;
                            }
                        } else {
                            goto L253_l;
                        }
                    L252_l:;
                        ;
                        result = -11;
                        return result;
                    L253_l:;
                        ;
                        if ((s16)item != -1) {
                            value_30 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba966);
                        } else {
                            value_30 = 0;
                        }
                        value_29 = value_30;
                        if ((s16)value_30 == 0) {
                            value_29 = g_00dd6bde;
                        }
                        if (value_29 == 5) {
                            if ((s16)item != -1) {
                                value_25 = *(s16 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba9dc);
                            } else {
                                value_25 = -1;
                            }
                            if (value_25 != -1) {
                                value_22 = *(s32 *)((u32)page_displays + current_page_2 * 768);
                                value_24 = value_25 * 396 + value_22;
                                value_27 = *(s32 *)(value_24 + 0xba966);
                                value_26 = value_27;
                                value_28 = value_27;
                                value_23 = value_24;
                                if ((s16)value_27 == 0) {
                                    value_28 = g_00dd6bde;
                                }
                                if (value_28 != 2007) {
                                    if ((s16)value_27 == 0) {
                                        value_26 = g_00dd6bde;
                                    }
                                    if (value_26 != 9) {
                                        goto L289_l;
                                    }
                                }
                                if ((s16)item != -1) {
                                    value_21 = *(s32 *)(value_22 + (s16)item * 396 + 0xba9a6);
                                } else {
                                    value_21 = 0;
                                }
                                person_4 = (Person *)*(s32 *)(value_23 + 0xba9a6);
                                person_3 = 0;
                                count_3 = 0;
                                while (count_3 < 50) {
                                    if (person_3 != 0) {
                                        break;
                                    }
                                    value_20 = count_3 * 4;
                                    if (*(s32 *)(value_20 + (s32)club + 215) != 0) {
                                        person_5 = (Person *)*(s32 *)(value_20 + (s32)squad);
                                        if ((person_5 == 0 || *(s32 *)person_5 < person_count) && abs(((T *)squad_numbers)->fn_0085a760((s32)person_5, (s32)club)) == (s8)value_21) {
                                            person_3 = (Person *)*(s32 *)(value_20 + (s32)squad);
                                        }
                                    }
                                    count_3++;
                                }
                                if ((person_4 == 0 || ((T *)squad_numbers)->fn_0085a760((s32)person_4, (s32)club) >= 0) && (person_3 == 0 || ((T *)squad_numbers)->fn_0085a760((s32)person_3, (s32)club) >= 0)) {
                                    if (person_4 != 0) {
                                        ((T *)squad_numbers)->set_squad_number((s32)person_4, (s32)club, (s8)value_21);
                                    }
                                    if (person_3 != 0) {
                                        ((T *)squad_numbers)->set_squad_number((s32)person_3, (s32)club, 0);
                                    }
                                }
                                goto L252_l;
                            }
                        }
                    L289_l:;
                        ;
                        if ((s16)item != -1) {
                            value_19 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba966);
                        } else {
                            value_19 = 0;
                        }
                        value_18 = value_19;
                        if ((s16)value_19 == 0) {
                            value_18 = g_00dd6bde;
                        }
                        if (value_18 == 9) {
                            if ((s16)item != -1) {
                                person_6 = (Person *)*(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba9a6);
                            } else {
                                person_6 = 0;
                            }
                            count = 0;
                            while (count < 50) {
                                value_17 = 0;
                                count_2 = 0;
                                while (count_2 < 50) {
                                    if (value_17 != 0) {
                                        goto L307_l;
                                    }
                                    person_2 = squad[count_2];
                                    if (person_2 != 0 && *(s32 *)person_2 < person_count && abs(((T *)squad_numbers)->fn_0085a760((s32)person_2, (s32)club)) == count + 1) {
                                        value_17 = 1;
                                    }
                                    count_2++;
                                }
                                if (value_17 == 0) {
                                    ((T *)squad_numbers)->set_squad_number((s32)person_6, (s32)club, (s8)(count + 1));
                                    goto L252_l;
                                }
                            L307_l:;
                                ;
                                count++;
                            }
                            result = -11;
                        } else {
                            if ((s16)item != -1) {
                                value_16 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba966);
                            } else {
                                value_16 = 0;
                            }
                            value_15 = value_16;
                            if ((s16)value_16 == 0) {
                                value_15 = g_00dd6bde;
                            }
                            if (value_15 == 10) {
                                if ((s16)item != -1) {
                                    value_11 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba9a6);
                                } else {
                                    value_11 = 0;
                                }
                                value_13 = *(s8 *)(value_11 + 109);
                                if (value_13 == 1) {
                                    value_14 = page_value_5 - 1;
                                    *(s8 *)(value_11 + 109) = 0;
                                    screens.set_page_value(14, value_14, 0);
                                    result = -11;
                                } else if (value_13 == 2) {
                                    *(s8 *)(value_11 + 109) = 4;
                                    screens.set_page_value(15, page_value_4 + 1, 0);
                                    result = -11;
                                } else if (value_13 == 4) {
                                    value_12 = page_value_4 - 1;
                                    *(s8 *)(value_11 + 109) = 2;
                                    screens.set_page_value(15, value_12, 0);
                                    result = -11;
                                } else {
                                    value_10 = page_value_5 + 1;
                                    *(s8 *)(value_11 + 109) = 1;
                                    screens.set_page_value(14, value_10, 0);
                                    result = -11;
                                }
                            } else {
                                if ((s16)item != -1) {
                                    value_9 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba966);
                                } else {
                                    value_9 = 0;
                                }
                                value_8 = value_9;
                                if ((s16)value_9 == 0) {
                                    value_8 = g_00dd6bde;
                                }
                                if (value_8 == 11) {
                                    if (registration_type == 2) {
                                        for (left = 50; left != 0; left--) {
                                            person = *squad;
                                            if (person != 0 && *(s32 *)person < person_count) {
                                                squad_selected_for = person->squad_selected_for;
                                                if (squad_selected_for == 1) {
                                                    person->squad_selected_for = 0;
                                                } else if (squad_selected_for == 4) {
                                                    person->squad_selected_for = 2;
                                                }
                                            }
                                            squad++;
                                        }
                                    }
                                    result = -9;
                                } else {
                                    if ((s16)item != -1) {
                                        value_7 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba966);
                                    } else {
                                        value_7 = 0;
                                    }
                                    value_6 = value_7;
                                    if ((s16)value_7 == 0) {
                                        value_6 = g_00dd6bde;
                                    }
                                    if (value_6 == 12) {
                                        if (registration_type == 1) {
                                            if (fixture != 0) {
                                                if ((s32)club == *(s32 *)(fixture + 28)) {
                                                    reserve = *(s8 *)(fixture + 64) == 0;
                                                } else {
                                                    reserve = *(s8 *)(fixture + 65) == 0;
                                                }
                                                for (i = 0; i < (u8)(*(s8 *)(fixture + 77) & 15) + 11; i++) {
                                                    selected_player = tactics_manager->get_selected_player(club, i, reserve);
                                                    if (selected_player != 0 && selected_player->player != 0 && ((T *)squad_numbers)->fn_0085a760((s32)selected_player, (s32)club) == 0) {
                                                        get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                                        param_b_3 = frame.value_2;
                                                        param_a_3 = frame.value;
                                                        result_5 = format_text(text_buffer, g_009912d4);
                                                        result_6 = format_text(frame.out, g_009912c8);
                                                        open_message_box(format_text(frame.out_2, g_00991308), result_6, result_5, 0, param_a_3, param_b_3, 0);
                                                        goto L376_l;
                                                    }
                                                }
                                            }
                                            get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                            if (fixture != 0) {
                                                format_text(text_buffer, g_009913a4);
                                            } else if (page_value_6 != 0) {
                                                format_text(text_buffer, g_0099135c);
                                            } else {
                                                format_text(text_buffer, g_00991320);
                                            }
                                            param_b_4 = frame.value_2;
                                            param_a_4 = frame.value;
                                            result_7 = format_text(frame.out, g_009909b8);
                                            open_message_box(format_text(frame.out_2, g_00991308), result_7, text_buffer, 1, param_a_4, param_b_4, 22);
                                        } else {
                                            value_5 = page_value;
                                            if (page_value >= 20) {
                                                value_5 = 20;
                                            }
                                            if (page_value_5 + page_value_2 - page_value_4 < value_5 && (page_value_3 == 1 || page_value_2 == 0)) {
                                                get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                                if (page_value < 20) {
                                                    format_text(text_buffer, g_009912a0);
                                                } else {
                                                    format_text(text_buffer, g_00991254);
                                                }
                                                param_b_2 = frame.value_2;
                                                param_a_2 = frame.value;
                                                result_4 = format_text(frame.out, g_009912c8);
                                                open_message_box(format_text(frame.out_2, g_0099123c), result_4, text_buffer, 0, param_a_2, param_b_2, 0);
                                            } else {
                                                get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.value_2);
                                                param_b = frame.value_2;
                                                param_a = frame.value;
                                                result_2 = format_text(text_buffer, g_00991218);
                                                result_3 = format_text(frame.out, g_009909b8);
                                                open_message_box(format_text(frame.out_2, g_0099123c), result_3, result_2, 1, param_a, param_b, 23);
                                            }
                                        }
                                    L376_l:;
                                        ;
                                        result = -4;
                                    } else {
                                        if ((s16)item != -1) {
                                            value_4 = *(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba966);
                                        } else {
                                            value_4 = 0;
                                        }
                                        value_3 = value_4;
                                        if ((s16)value_4 == 0) {
                                            value_3 = g_00dd6bde;
                                        }
                                        if (value_3 == 13) {
                                            if ((s16)item != -1) {
                                                open_status_screen((Person *)*(s32 *)(*(s32 *)((u32)page_displays + current_page_2 * 768) + (s16)item * 396 + 0xba9a6), 0, -1, 0);
                                                result = -4;
                                            } else {
                                                open_status_screen(0, 0, -1, 0);
                                                result = -4;
                                            }
                                        } else {
                                            result = run_menubar_action(item);
                                            if (result == 0) {
                                                result = follow_screen_link(item);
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
    return result;
}
