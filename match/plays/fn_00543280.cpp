#include "game.h"

s8 is_attribute_known(s32 viewer, s32 person, s8 attribute)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 fog_level;
    s32 value_7;
    Person *fog_entry;
    FogOfWar *fog_of_war_2;
    if (viewer != 0 && person != 0) {
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0 && g_009cc270 != 0) {
            fog_entry = fog_of_war_2->get_fog_entry((Person *)viewer);
            if (fog_entry != 0) {
                fog_level = fog_entry->get_fog_level((Person *)person);
                if (fog_level != 3) {
                    if (fog_level == 2) {
                        if (attribute != 1 && attribute != 17 && attribute != 21 && attribute != 26 && attribute != 27) {
                            value_7 = ((Person *)person)->id % 4;
                            switch (value_7) {
                            default:
                                value = attribute + 3;
                                value_5 = value & 0x80000001u;
                                if (value_5 < 0) {
                                    switch (value_5 - 1 | 0xfffffffeu) {
                                    default:
                                        goto L47_l;
                                    case -1:
                                        goto L48_l;
                                    }
                                } else {
                                    if (value_5 != 0) {
                                        goto L47_l;
                                    }
                                    goto L48_l;
                                }
                                break;
                            case 2:
                                value = attribute + 2;
                                break;
                            case 1:
                                value = attribute + 1;
                                break;
                            case 0:
                                if (attribute % 2 != 0 && (attribute + 1) % 3 != 0) {
                                    return 0;
                                }
                                goto L48_l;
                            }
                            value_4 = value & 0x80000001u;
                            if (value_4 < 0) {
                                value_2 = value_4 - 1 | 0xfffffffeu;
                            } else {
                                if (value_4 != 0) {
                                    goto L47_l;
                                }
                                goto L48_l;
                            }
                        } else {
                            goto L48_l;
                        }
                    } else if (fog_level == 1) {
                        if (attribute != fog_level && attribute != 17 && attribute != 21 && attribute != 26 && attribute != 27) {
                            value_6 = ((Person *)person)->id % 4;
                            switch (value_6) {
                            default:
                                value = attribute + 3;
                                value_3 = value & 0x80000003u;
                                if (value_3 >= 0) {
                                    if (value_3 != 0) {
                                        goto L47_l;
                                    }
                                    goto L48_l;
                                }
                                break;
                            case 2:
                                value = attribute + 2;
                                value_3 = value & 0x80000003u;
                                if (value_3 < 0) {
                                } else {
                                    if (value_3 != 0) {
                                        goto L47_l;
                                    }
                                    goto L48_l;
                                }
                                break;
                            case 1:
                                value = attribute + 1;
                                if (value % 4 != 0) {
                                    goto L47_l;
                                }
                                goto L48_l;
                            case 0:
                                if (attribute % 4 != 0 && (attribute + 1) % 3 != 0) {
                                    goto L51_l;
                                }
                                goto L48_l;
                            }
                            value_2 = value_3 - 1 | 0xfffffffcu;
                        } else {
                            goto L48_l;
                        }
                    } else {
                        goto L51_l;
                    }
                    switch (value_2) {
                    case -1:
                        goto L48_l;
                    }
                L47_l:;
                    ;
                    if (value % 3 == 0) {
                        goto L48_l;
                    }
                L51_l:;
                    ;
                    return 0;
                }
            }
        }
    }
L48_l:;
    ;
    return 1;
}
