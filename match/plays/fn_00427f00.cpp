#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void BraCup::pick_entrant_clubs()
{
    struct Frame {
        u8 unused[512];
        s32 values[200];
    } frame;
    s8 count;
    s8 count_2;
    s8 count_3;
    s8 count_4;
    s32 count_5;
    s16 count_6;
    s32 value;
    s32 *count_7;
    s8 count_8;
    s32 value_2;
    s32 value_3;
    s8 count_9;
    s32 value_4;
    s8 count_10;
    s32 value_5;
    s8 count_11;
    s32 value_6;
    s8 count_12;
    s32 value_7;
    s8 count_13;
    s32 value_8;
    s8 count_14;
    s32 value_9;
    s8 count_15;
    s32 value_10;
    s8 count_16;
    s32 value_11;
    s8 count_17;
    s32 value_12;
    s8 count_18;
    s32 value_13;
    s8 count_19;
    s32 value_14;
    s32 count_20;
    s32 *count_21;
    s32 value_15;
    s8 count_22;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s16 i;
    Club *clubs_2;
    s32 value_19;
    Competition *reserve_division;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    s16 count_23;
    char *entrant_table;
    s16 j;
    Club *clubs_3;
    char *name;
    Nation *nation;
    char *result;
    count_6 = 0;
    value_5 = 0;
    value_2 = 0;
    value_9 = 0;
    value_8 = 0;
    value_14 = 0;
    value_12 = 0;
    value_11 = 0;
    value_10 = 0;
    value_7 = 0;
    value_6 = 0;
    value_4 = 0;
    value_13 = 0;
    count_22 = 0;
    count_4 = 0;
    count_3 = 0;
    count_2 = 0;
    count = 0;
    this->field_4b = -1;
    this->field_38 = 71;
    this->field_36 = 71;
    result = (char *)allocate_zeroed(6, 71);
    this->entrant_table = result;
    if (result == 0) {
        REPORT_ERROR(bra_cup_source, 480);
        return;
    }
    clubs_3 = clubs;
    for (j = 0; j < club_count; j++) {
        nation = clubs_3->nation;
        if (nation != 0 && *(s32 *)nation == BRAZIL) {
            name = clubs_3->name;
            if (strcmp(name, g_0098a398) == 0) {
                *(s32 *)this->entrant_table = (s32)clubs_3;
            }
            if (strcmp(name, g_0098aa20) == 0) {
                *(s32 *)(this->entrant_table + 6) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098aa0c) == 0) {
                *(s32 *)(this->entrant_table + 12) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a9f4) == 0) {
                *(s32 *)(this->entrant_table + 18) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a9d4) == 0) {
                *(s32 *)(this->entrant_table + 24) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a9b8) == 0) {
                *(s32 *)(this->entrant_table + 30) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a9a4) == 0) {
                *(s32 *)(this->entrant_table + 36) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a988) == 0) {
                *(s32 *)(this->entrant_table + 42) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a974) == 0) {
                *(s32 *)(this->entrant_table + 48) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a954) == 0) {
                *(s32 *)(this->entrant_table + 54) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a93c) == 0) {
                *(s32 *)(this->entrant_table + 60) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a924) == 0) {
                *(s32 *)(this->entrant_table + 66) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a8f8) == 0) {
                *(s32 *)(this->entrant_table + 72) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a8e0) == 0) {
                *(s32 *)(this->entrant_table + 78) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a8b4) == 0) {
                *(s32 *)(this->entrant_table + 84) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a8a0) == 0) {
                *(s32 *)(this->entrant_table + 90) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a880) == 0) {
                *(s32 *)(this->entrant_table + 96) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a86c) == 0) {
                *(s32 *)(this->entrant_table + 102) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a854) == 0) {
                *(s32 *)(this->entrant_table + 108) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a830) == 0) {
                *(s32 *)(this->entrant_table + 114) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a818) == 0) {
                *(s32 *)(this->entrant_table + 120) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a800) == 0) {
                *(s32 *)(this->entrant_table + 126) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a7dc) == 0) {
                *(s32 *)(this->entrant_table + 132) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a7c0) == 0) {
                *(s32 *)(this->entrant_table + 138) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a7a8) == 0) {
                *(s32 *)(this->entrant_table + 144) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a790) == 0) {
                *(s32 *)(this->entrant_table + 150) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a770) == 0) {
                *(s32 *)(this->entrant_table + 156) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a758) == 0) {
                *(s32 *)(this->entrant_table + 162) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a73c) == 0) {
                *(s32 *)(this->entrant_table + 168) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a724) == 0) {
                *(s32 *)(this->entrant_table + 174) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a70c) == 0) {
                *(s32 *)(this->entrant_table + 180) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a6ec) == 0) {
                *(s32 *)(this->entrant_table + 186) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a6d0) == 0) {
                *(s32 *)(this->entrant_table + 192) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a6b4) == 0) {
                *(s32 *)(this->entrant_table + 198) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a6a4) == 0) {
                *(s32 *)(this->entrant_table + 204) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a68c) == 0) {
                *(s32 *)(this->entrant_table + 210) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a67c) == 0) {
                *(s32 *)(this->entrant_table + 216) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a664) == 0) {
                *(s32 *)(this->entrant_table + 222) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a650) == 0) {
                *(s32 *)(this->entrant_table + 228) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a634) == 0) {
                *(s32 *)(this->entrant_table + 234) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a61c) == 0) {
                *(s32 *)(this->entrant_table + 240) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a600) == 0) {
                *(s32 *)(this->entrant_table + 246) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a5e4) == 0) {
                *(s32 *)(this->entrant_table + 252) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a5c4) == 0) {
                *(s32 *)(this->entrant_table + 258) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a5ac) == 0) {
                *(s32 *)(this->entrant_table + 264) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a58c) == 0) {
                *(s32 *)(this->entrant_table + 270) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a578) == 0) {
                *(s32 *)(this->entrant_table + 276) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a560) == 0) {
                *(s32 *)(this->entrant_table + 282) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a544) == 0) {
                *(s32 *)(this->entrant_table + 288) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a52c) == 0) {
                *(s32 *)(this->entrant_table + 294) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a510) == 0) {
                *(s32 *)(this->entrant_table + 300) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a4f0) == 0) {
                *(s32 *)(this->entrant_table + 306) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a4d4) == 0) {
                *(s32 *)(this->entrant_table + 312) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a4bc) == 0) {
                *(s32 *)(this->entrant_table + 318) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a4a4) == 0) {
                *(s32 *)(this->entrant_table + 324) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a484) == 0) {
                *(s32 *)(this->entrant_table + 330) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a46c) == 0) {
                *(s32 *)(this->entrant_table + 336) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a450) == 0) {
                *(s32 *)(this->entrant_table + 342) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a344) == 0) {
                *(s32 *)(this->entrant_table + 348) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a434) == 0) {
                *(s32 *)(this->entrant_table + 354) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a420) == 0) {
                *(s32 *)(this->entrant_table + 360) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a380) == 0) {
                *(s32 *)(this->entrant_table + 366) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a364) == 0) {
                *(s32 *)(this->entrant_table + 372) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a294) == 0) {
                *(s32 *)(this->entrant_table + 378) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a408) == 0) {
                *(s32 *)(this->entrant_table + 384) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a3f0) == 0) {
                *(s32 *)(this->entrant_table + 390) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a328) == 0) {
                *(s32 *)(this->entrant_table + 396) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a304) == 0) {
                *(s32 *)(this->entrant_table + 402) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a2e4) == 0) {
                *(s32 *)(this->entrant_table + 408) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a2c8) == 0) {
                *(s32 *)(this->entrant_table + 414) = (s32)clubs_3;
            }
            if (strcmp(name, g_0098a2a8) == 0) {
                *(s32 *)(this->entrant_table + 420) = (s32)clubs_3;
            }
        }
        clubs_3++;
    }
    entrant_table = this->entrant_table;
    count_23 = 0;
    while (count_23 < 71) {
        if (*(s32 *)((s32)entrant_table + count_23 * 6) == 0) {
            break;
        }
        count_23++;
    }
    if (count_23 != 71) {
        clubs_2 = clubs;
        for (i = 0; i < club_count; i++) {
            if (count_6 >= 200) {
                break;
            }
            reserve_division = clubs_2->reserve_division;
            if (reserve_division != 0) {
                value_19 = *(s32 *)reserve_division;
                if (value_19 != BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                    if (value_19 != BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_NORTH_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_PARANA_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP && value_19 != BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP) {
                        goto L313_l;
                    }
                }
                frame.values[count_6] = (s32)clubs_2;
                count_6++;
            }
        L313_l:;
            ;
            clubs_2++;
        }
        count_5 = count_6;
        here::fn_00945333((u32)frame.values, count_5, 4, (u32)compare_club_reputation_nulls_last);
        if (count_6 > 0) {
            count_21 = frame.values;
            count_20 = count_5;
            do {
                value_17 = *count_21;
                value_18 = *(s32 *)*(s32 *)(value_17 + 96);
                if (value_18 == BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP) {
                    if ((s8)value_14 == 0) {
                        value_14 = 1;
                        *(s32 *)((s32)this->entrant_table + count_2 * 6 + 366) = value_17;
                        count_2++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
                    if ((s8)value_13 == 0) {
                        value_13 = 1;
                        *(s32 *)((s32)this->entrant_table + count_3 * 6 + 324) = value_17;
                        count_3++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                    if ((s8)value_12 == 0) {
                        value_12 = 1;
                        *(s32 *)((s32)this->entrant_table + count * 6 + 396) = value_17;
                        count++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP) {
                    if ((s8)value_11 == 0) {
                        value_11 = 1;
                        *(s32 *)((s32)this->entrant_table + count_2 * 6 + 366) = value_17;
                        count_2++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
                    if ((s8)value_10 == 0) {
                        value_10 = 1;
                        *(s32 *)((s32)this->entrant_table + count * 6 + 396) = value_17;
                        count++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_NORTH_STATE_CHAMPIONSHIP) {
                    if ((s8)value_9 == 0) {
                        value_9 = 1;
                        *(s32 *)((s32)this->entrant_table + count_3 * 6 + 324) = value_17;
                        count_3++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP) {
                    if ((s8)value_8 == 0) {
                        value_8 = 1;
                        *(s32 *)((s32)this->entrant_table + count_2 * 6 + 366) = value_17;
                        count_2++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_PARANA_STATE_CHAMPIONSHIP) {
                    if ((s8)value_7 == 0) {
                        value_7 = 1;
                        *(s32 *)((s32)this->entrant_table + count * 6 + 396) = value_17;
                        count++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP) {
                    if ((s8)value_6 == 0) {
                        value_6 = 1;
                        *(s32 *)((s32)this->entrant_table + count_2 * 6 + 366) = value_17;
                        count_2++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP) {
                    if ((s8)value_5 == 0) {
                        value_5 = 1;
                        *(s32 *)((s32)this->entrant_table + count * 6 + 396) = value_17;
                        count++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP) {
                    if ((s8)value_4 == 0) {
                        value_4 = 1;
                        *(s32 *)((s32)this->entrant_table + count_2 * 6 + 366) = value_17;
                        count_2++;
                    } else {
                        goto L353_l;
                    }
                } else if (value_18 == BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP && (s8)value_2 == 0) {
                    value_2 = 1;
                    *(s32 *)((s32)this->entrant_table + count * 6 + 396) = value_17;
                    count++;
                } else {
                    goto L353_l;
                }
                *count_21 = 0;
            L353_l:;
                ;
                count_8 = value_2;
                count_9 = value_4;
                count_10 = value_5;
                count_11 = value_6;
                count_12 = value_7;
                count_13 = value_8;
                count_14 = value_9;
                count_15 = value_10;
                count_16 = value_11;
                count_17 = value_12;
                count_18 = value_13;
                count_19 = value_14;
                value_15 = *count_21;
                if (value_15 != 0) {
                    value_16 = *(s32 *)(value_15 + 87);
                    if (value_16 != 0 && *(s32 *)value_16 == BRAZILIAN_NATIONAL_FIRST_DIVISION && count_22 < 5) {
                        *(s32 *)((s32)this->entrant_table + count_3 * 6 + 324) = value_15;
                        count_3++;
                        count_22++;
                        *count_21 = 0;
                    }
                }
                count_21++;
                count_20--;
            } while (count_20 != 0);
            if (count_6 > 0) {
                count_7 = frame.values;
                do {
                    value = *count_7;
                    if (value != 0) {
                        value_3 = *(s32 *)*(s32 *)(value + 96);
                        if (value_3 == BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP) {
                            if (count_19 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_19++;
                            }
                        } else if (value_3 == BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
                            if (count_18 < 7) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_18++;
                            }
                        } else if (value_3 == BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                            if (count_17 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_17++;
                            }
                        } else if (value_3 == BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP) {
                            if (count_16 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_16++;
                            }
                        } else if (value_3 == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
                            if (count_15 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_15++;
                            }
                        } else if (value_3 == BRAZILIAN_NORTH_STATE_CHAMPIONSHIP) {
                            if (count_14 < 7) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_14++;
                            }
                        } else if (value_3 == BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP) {
                            if (count_13 < 7) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_13++;
                            }
                        } else if (value_3 == BRAZILIAN_PARANA_STATE_CHAMPIONSHIP) {
                            if (count_12 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_12++;
                            }
                        } else if (value_3 == BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP) {
                            if (count_11 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_11++;
                            }
                        } else if (value_3 == BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP) {
                            if (count_10 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_10++;
                            }
                        } else if (value_3 == BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP) {
                            if (count_9 < 5) {
                                *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                                count_4++;
                                count_9++;
                            }
                        } else if (value_3 == BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP && count_8 < 5) {
                            *(s32 *)((s32)this->entrant_table + count_4 * 6) = value;
                            count_4++;
                            count_8++;
                        }
                    }
                    count_7++;
                    count_5--;
                } while (count_5 != 0);
                if (count_4 == 54 && count_3 == 7 && count_2 == 5 && count == 5) {
                    return;
                }
            }
        }
        REPORT_ERROR(bra_cup_source, 974);
        return;
    }
}
