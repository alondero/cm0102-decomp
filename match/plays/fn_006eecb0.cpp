#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    u32 update_match_attributes(s8);  // fn_006eecb0
};
extern "C" double pow(double, double);
#pragma optimize("p", on)

u32 T::update_match_attributes(s8 unused_flag)
{
    s32 self = (s32)this;
    s32 left;
    s16 *entry;
    double number;
    double number_2;
    u32 i;
    double number_3;
    s16 value;
    s32 value_2;
    double number_4;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 keeper_rating;
    double number_5;
    s16 value_7;
    s32 value_8;
    double number_6;
    s32 value_9;
    double number_7;
    s32 value_10;
    double number_8;
    double number_9;
    s32 value_11;
    double number_10;
    double number_11;
    s16 value_12;
    s32 value_13;
    s32 value_14;
    double number_12;
    s16 value_15;
    double number_13;
    s32 value_16;
    double number_14;
    s32 value_17;
    s32 value_18;
    double number_15;
    s16 value_19;
    double number_16;
    s16 value_20;
    double number_17;
    double number_18;
    double number_19;
    double number_20;
    double number_21;
    double number_22;
    double number_23;
    double number_24;
    double number_25;
    double number_26;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s16 outfield_slot_value_2;
    MatchEng *match_eng;
    s16 outfield_slot_value_2_2;
    MatchEng *match_eng_2;
    s16 outfield_slot_value_2_3;
    MatchEng *match_eng_3;
    s16 outfield_slot_value_2_4;
    MatchEng *match_eng_4;
    s8 outfield_slot_value_2_5;
    MatchEng *match_eng_5;
    s8 value_24;
    MatchEng *match_eng_6;
    s32 value_25;
    s32 value_26;
    s16 outfield_slot_value_2_6;
    MatchEng *match_eng_7;
    s16 outfield_slot_value_2_7;
    MatchEng *match_eng_8;
    s16 outfield_slot_value_2_8;
    MatchEng *match_eng_9;
    s8 outfield_slot_value;
    MatchEng *match_eng_10;
    s8 outfield_slot_value_2_9;
    MatchEng *match_eng_11;
    s16 outfield_slot_value_2_10;
    MatchEng *match_eng_12;
    s16 outfield_slot_value_2_11;
    MatchEng *match_eng_13;
    s16 outfield_slot_value_2_12;
    MatchEng *match_eng_14;
    s8 outfield_slot_value_3;
    MatchEng *match_eng_15;
    s8 outfield_slot_value_4;
    MatchEng *match_eng_16;
    s8 outfield_slot_value_2_13;
    MatchEng *match_eng_17;
    s32 midfielder;
    s32 value_27;
    Player *player;
    s8 outfield_slot_value_2_14;
    MatchEng *match_eng_18;
    s8 outfield_slot_value_2_15;
    MatchEng *match_eng_19;
    s8 outfield_slot_value_2_16;
    MatchEng *match_eng_20;
    s8 outfield_slot_value_2_17;
    MatchEng *match_eng_21;
    s16 outfield_slot_value_5;
    s16 outfield_slot_value_2_18;
    MatchEng *match_eng_22;
    MatchEng *match_eng_23;
    s16 outfield_slot_value_6;
    MatchEng *match_eng_24;
    s16 outfield_slot_value_7;
    MatchEng *match_eng_25;
    s16 outfield_slot_value_8;
    MatchEng *match_eng_26;
    s16 outfield_slot_value_9;
    MatchEng *match_eng_27;
    s16 value_28;
    s16 value_29;
    s8 value_30;
    s32 value_31;
    s32 value_32;
    s16 outfield_slot_value_10;
    MatchEng *match_eng_28;
    s8 outfield_slot_value_11;
    MatchEng *match_eng_29;
    s16 value_33;
    double number_27;
    double number_28;
    s32 value_34;
    s32 midfielder_2;
    s32 value_35;
    Player *player_2;
    s8 outfield_slot_value_12;
    MatchEng *match_eng_30;
    s8 outfield_slot_value_13;
    MatchEng *match_eng_31;
    s16 outfield_slot_value_14;
    s8 outfield_slot_value_15;
    MatchEng *match_eng_32;
    s8 outfield_slot_value_16;
    MatchEng *match_eng_33;
    s8 outfield_slot_value_2_19;
    MatchEng *match_eng_34;
    s8 outfield_slot_value_2_20;
    MatchEng *match_eng_35;
    s8 outfield_slot_value_2_21;
    MatchEng *match_eng_36;
    s16 outfield_slot_value_2_22;
    MatchEng *match_eng_37;
    s8 outfield_slot_value_2_23;
    MatchEng *match_eng_38;
    s8 outfield_slot_value_2_24;
    MatchEng *match_eng_39;
    s8 outfield_slot_value_2_25;
    MatchEng *match_eng_40;
    s8 outfield_slot_value_2_26;
    MatchEng *match_eng_41;
    s8 outfield_slot_value_2_27;
    MatchEng *match_eng_42;
    s16 outfield_slot_value_2_28;
    MatchEng *match_eng_43;
    s8 outfield_slot_value_17;
    MatchEng *match_eng_44;
    s16 outfield_slot_value_18;
    s8 outfield_slot_value_19;
    MatchEng *match_eng_45;
    s8 outfield_slot_value_20;
    MatchEng *match_eng_46;
    s8 outfield_slot_value_21;
    MatchEng *match_eng_47;
    s8 outfield_slot_value_22;
    MatchEng *match_eng_48;
    ((MatchPl *)self)->apply_match_morale();
    keeper_rating = *(s8 *)(*(s32 *)(self + 109) + 15);
    if (keeper_rating > 15) {
        value_6 = 20;
    } else {
        value_6 = (s8)(s32)((double)keeper_rating * 0.75 + 5.0);
    }
    *(s16 *)(self + 55) = 0;
    match_eng_48 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_48 != 0) {
        outfield_slot_value_22 = match_eng_48->get_outfield_slot_value((MatchPl *)self);
    } else {
        outfield_slot_value_22 = 0;
    }
    if ((s8)(outfield_slot_value_22 & 1) != 0) {
        value_33 = (s8)value_6 * 2 - 40;
    } else {
        match_eng_47 = (MatchEng *)*(s32 *)(self + 414);
        if (match_eng_47 != 0) {
            outfield_slot_value_21 = match_eng_47->get_outfield_slot_value((MatchPl *)self);
        } else {
            outfield_slot_value_21 = 0;
        }
        if ((s8)(outfield_slot_value_21 & 2) != 0) {
            number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 16) + 20);
        } else {
            match_eng_46 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_46 != 0) {
                outfield_slot_value_20 = match_eng_46->get_outfield_slot_value((MatchPl *)self);
            } else {
                outfield_slot_value_20 = 0;
            }
            if ((s8)(outfield_slot_value_20 & 4) != 0) {
                number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 17) + 20);
            } else {
                match_eng_45 = (MatchEng *)*(s32 *)(self + 414);
                if (match_eng_45 != 0) {
                    outfield_slot_value_19 = match_eng_45->get_outfield_slot_value((MatchPl *)self);
                } else {
                    outfield_slot_value_19 = 0;
                }
                match_eng_33 = (MatchEng *)*(s32 *)(self + 414);
                if ((s8)(outfield_slot_value_19 & 8) != 0) {
                    if (match_eng_33 != 0) {
                        outfield_slot_value_18 = match_eng_33->get_outfield_slot_value((MatchPl *)self);
                    } else {
                        outfield_slot_value_18 = 0;
                    }
                    if ((s16)(outfield_slot_value_18 & 2048) == 0) {
                        match_eng_44 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_44 != 0) {
                            outfield_slot_value_17 = match_eng_44->get_outfield_slot_value((MatchPl *)self);
                        } else {
                            outfield_slot_value_17 = 0;
                        }
                        if ((s8)(outfield_slot_value_17 & 128) == 0) {
                            number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 18) + 20);
                            goto L103_l;
                        }
                    }
                    match_eng_43 = (MatchEng *)*(s32 *)(self + 414);
                    if (match_eng_43 != 0) {
                        outfield_slot_value_2_28 = match_eng_43->get_outfield_slot_value_2((MatchPl *)self);
                    } else {
                        outfield_slot_value_2_28 = 0;
                    }
                    if ((s16)(outfield_slot_value_2_28 & 2048) == 0) {
                        match_eng_42 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_42 != 0) {
                            outfield_slot_value_2_27 = match_eng_42->get_outfield_slot_value_2((MatchPl *)self);
                        } else {
                            outfield_slot_value_2_27 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_27 & 128) == 0) {
                            goto L55_l;
                        }
                    }
                    match_eng_41 = (MatchEng *)*(s32 *)(self + 414);
                    if (match_eng_41 != 0) {
                        outfield_slot_value_2_26 = match_eng_41->get_outfield_slot_value_2((MatchPl *)self);
                    } else {
                        outfield_slot_value_2_26 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_26 & 8) == 0) {
                        match_eng_40 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_40 != 0) {
                            outfield_slot_value_2_25 = match_eng_40->get_outfield_slot_value_2((MatchPl *)self);
                        } else {
                            outfield_slot_value_2_25 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_25 & 16) == 0) {
                            match_eng_39 = (MatchEng *)*(s32 *)(self + 414);
                            if (match_eng_39 != 0) {
                                outfield_slot_value_2_24 = match_eng_39->get_outfield_slot_value_2((MatchPl *)self);
                            } else {
                                outfield_slot_value_2_24 = 0;
                            }
                            if ((s8)(outfield_slot_value_2_24 & 32) == 0) {
                                match_eng_38 = (MatchEng *)*(s32 *)(self + 414);
                                if (match_eng_38 != 0) {
                                    outfield_slot_value_2_23 = match_eng_38->get_outfield_slot_value_2((MatchPl *)self);
                                } else {
                                    outfield_slot_value_2_23 = 0;
                                }
                                if ((s8)(outfield_slot_value_2_23 & 64) == 0) {
                                    goto L55_l;
                                }
                            }
                        }
                    }
                    number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 22) + 20);
                    goto L103_l;
                L55_l:;
                    ;
                    match_eng_37 = (MatchEng *)*(s32 *)(self + 414);
                    if (match_eng_37 != 0) {
                        outfield_slot_value_2_22 = match_eng_37->get_outfield_slot_value_2((MatchPl *)self);
                    } else {
                        outfield_slot_value_2_22 = 0;
                    }
                    if ((s16)(outfield_slot_value_2_22 & 2048) == 0) {
                        match_eng_36 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_36 != 0) {
                            outfield_slot_value_2_21 = match_eng_36->get_outfield_slot_value_2((MatchPl *)self);
                        } else {
                            outfield_slot_value_2_21 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_21 & 128) == 0) {
                            goto L71_l;
                        }
                    }
                    match_eng_35 = (MatchEng *)*(s32 *)(self + 414);
                    if (match_eng_35 != 0) {
                        outfield_slot_value_2_20 = match_eng_35->get_outfield_slot_value_2((MatchPl *)self);
                    } else {
                        outfield_slot_value_2_20 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_20 & 4) == 0) {
                        match_eng_34 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_34 != 0) {
                            outfield_slot_value_2_19 = match_eng_34->get_outfield_slot_value_2((MatchPl *)self);
                        } else {
                            outfield_slot_value_2_19 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_19 & 2) == 0) {
                            goto L71_l;
                        }
                    }
                    number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 17) + 20);
                    goto L103_l;
                L71_l:;
                    ;
                    number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 18) + 20);
                } else {
                    if (match_eng_33 != 0) {
                        outfield_slot_value_16 = match_eng_33->get_outfield_slot_value((MatchPl *)self);
                    } else {
                        outfield_slot_value_16 = 0;
                    }
                    if ((s8)(outfield_slot_value_16 & 16) != 0) {
                        player_2 = (Player *)*(s32 *)(self + 109);
                        midfielder_2 = player_2->midfielder;
                        value_35 = player_2->attacking_midfielder - 5;
                        if (value_35 > midfielder_2) {
                            midfielder_2 = value_35;
                        }
                        number_27 = (double)(-midfielder_2 + 20);
                    } else {
                        match_eng_32 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_32 != 0) {
                            outfield_slot_value_15 = match_eng_32->get_outfield_slot_value((MatchPl *)self);
                        } else {
                            outfield_slot_value_15 = 0;
                        }
                        match_eng_30 = (MatchEng *)*(s32 *)(self + 414);
                        if ((s8)(outfield_slot_value_15 & 32) != 0) {
                            if (match_eng_30 != 0) {
                                outfield_slot_value_14 = match_eng_30->get_outfield_slot_value((MatchPl *)self);
                            } else {
                                outfield_slot_value_14 = 0;
                            }
                            if ((s16)(outfield_slot_value_14 & 2048) == 0) {
                                match_eng_31 = (MatchEng *)*(s32 *)(self + 414);
                                if (match_eng_31 != 0) {
                                    outfield_slot_value_13 = match_eng_31->get_outfield_slot_value((MatchPl *)self);
                                } else {
                                    outfield_slot_value_13 = 0;
                                }
                                if ((s8)(outfield_slot_value_13 & 128) == 0) {
                                    value_34 = self + 109;
                                    if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x200000) != 0) {
                                        number_28 = (double)(*(s8 *)(*(s32 *)value_34 + 26) * *(s8 *)(*(s32 *)value_34 + 20));
                                    } else {
                                        number_28 = (double)(*(s8 *)(*(s32 *)value_34 + 21) * *(s8 *)(*(s32 *)value_34 + 20));
                                    }
                                    number_27 = (20.0 - number_28 * 0.05) + 0.5;
                                    goto L103_l;
                                }
                            }
                            number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 20) + 20);
                        } else {
                            if (match_eng_30 != 0) {
                                outfield_slot_value_12 = match_eng_30->get_outfield_slot_value((MatchPl *)self);
                            } else {
                                outfield_slot_value_12 = 0;
                            }
                            if ((s8)(outfield_slot_value_12 & 64) != 0) {
                                number_27 = (double)(-*(s8 *)(*(s32 *)(self + 109) + 21) + 20);
                            } else {
                                goto L105_l;
                            }
                        }
                    }
                }
            }
        }
    L103_l:;
        ;
        value_33 = (s32)(number_27 * -1.5);
    }
    *(s16 *)(self + 55) += value_33;
L105_l:;
    ;
    match_eng_29 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_29 != 0) {
        outfield_slot_value_11 = match_eng_29->get_outfield_slot_value((MatchPl *)self);
    } else {
        outfield_slot_value_11 = 0;
    }
    if ((s8)(outfield_slot_value_11 & 128) != 0) {
        *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 24) - 20;
    } else {
        match_eng_28 = (MatchEng *)*(s32 *)(self + 414);
        if (match_eng_28 != 0) {
            outfield_slot_value_10 = match_eng_28->get_outfield_slot_value((MatchPl *)self);
        } else {
            outfield_slot_value_10 = 0;
        }
        if ((s16)(outfield_slot_value_10 & 256) != 0) {
            value_32 = *(s8 *)(*(s32 *)(self + 109) + 24);
        } else {
            match_eng_27 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_27 != 0) {
                outfield_slot_value_9 = match_eng_27->get_outfield_slot_value((MatchPl *)self);
            } else {
                outfield_slot_value_9 = 0;
            }
            if ((s16)(outfield_slot_value_9 & 512) != 0) {
                *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 25) - 20;
                goto L133_l;
            }
            match_eng_26 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_26 != 0) {
                outfield_slot_value_8 = match_eng_26->get_outfield_slot_value((MatchPl *)self);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s16)(outfield_slot_value_8 & 1024) != 0) {
                value_32 = *(s8 *)(*(s32 *)(self + 109) + 23);
            } else {
                match_eng_25 = (MatchEng *)*(s32 *)(self + 414);
                if (match_eng_25 != 0) {
                    outfield_slot_value_7 = match_eng_25->get_outfield_slot_value((MatchPl *)self);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s16)(outfield_slot_value_7 & 2048) != 0) {
                    *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 23) - 20;
                }
                goto L133_l;
            }
        }
        value_30 = *(s8 *)(*(s32 *)(self + 109) + 25);
        value_29 = value_30;
        value_31 = value_32 / 2;
        value_28 = value_31;
        if (value_30 > value_31) {
            value_28 = value_29;
        }
        *(s16 *)(self + 55) += value_28 - 20;
    }
L133_l:;
    ;
    match_eng_24 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_24 != 0) {
        outfield_slot_value_6 = match_eng_24->get_outfield_slot_value((MatchPl *)self);
    } else {
        outfield_slot_value_6 = 0;
    }
    if ((s16)(outfield_slot_value_6 & 0x1000) != 0) {
        *(s16 *)(self + 55) += *(s8 *)(*(s32 *)(self + 109) + 26) - 20;
    }
    match_eng_23 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_23 != 0) {
        outfield_slot_value_2_18 = match_eng_23->get_outfield_slot_value_2((MatchPl *)self);
    } else {
        outfield_slot_value_2_18 = 0;
    }
    match_eng_22 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_22 != 0) {
        outfield_slot_value_5 = match_eng_22->get_outfield_slot_value((MatchPl *)self);
    } else {
        outfield_slot_value_5 = 0;
    }
    if (outfield_slot_value_2_18 != outfield_slot_value_5) {
        match_eng_21 = (MatchEng *)*(s32 *)(self + 414);
        if (match_eng_21 != 0) {
            outfield_slot_value_2_17 = match_eng_21->get_outfield_slot_value_2((MatchPl *)self);
        } else {
            outfield_slot_value_2_17 = 0;
        }
        if ((s8)(outfield_slot_value_2_17 & 2) != 0) {
            *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 16) + 20) * -0.75);
        } else {
            match_eng_20 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_20 != 0) {
                outfield_slot_value_2_16 = match_eng_20->get_outfield_slot_value_2((MatchPl *)self);
            } else {
                outfield_slot_value_2_16 = 0;
            }
            if ((s8)(outfield_slot_value_2_16 & 4) != 0) {
                *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 17) + 20) * -0.75);
            } else {
                match_eng_19 = (MatchEng *)*(s32 *)(self + 414);
                if (match_eng_19 != 0) {
                    outfield_slot_value_2_15 = match_eng_19->get_outfield_slot_value_2((MatchPl *)self);
                } else {
                    outfield_slot_value_2_15 = 0;
                }
                if ((s8)(outfield_slot_value_2_15 & 8) != 0) {
                    *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 18) + 20) * -0.75);
                } else {
                    match_eng_18 = (MatchEng *)*(s32 *)(self + 414);
                    if (match_eng_18 != 0) {
                        outfield_slot_value_2_14 = match_eng_18->get_outfield_slot_value_2((MatchPl *)self);
                    } else {
                        outfield_slot_value_2_14 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_14 & 16) != 0) {
                        player = (Player *)*(s32 *)(self + 109);
                        midfielder = player->midfielder;
                        value_27 = player->attacking_midfielder - 5;
                        if (value_27 > midfielder) {
                            midfielder = value_27;
                        }
                        *(s16 *)(self + 55) += (s32)((double)(-midfielder + 20) * -0.75);
                    } else {
                        match_eng_17 = (MatchEng *)*(s32 *)(self + 414);
                        if (match_eng_17 != 0) {
                            outfield_slot_value_2_13 = match_eng_17->get_outfield_slot_value_2((MatchPl *)self);
                        } else {
                            outfield_slot_value_2_13 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_13 & 32) != 0) {
                            *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 20) + 20) * -0.75);
                            if (unused_flag != 0) {
                                match_eng_16 = (MatchEng *)*(s32 *)(self + 414);
                                if (match_eng_16 != 0) {
                                    outfield_slot_value_4 = match_eng_16->get_outfield_slot_value((MatchPl *)self);
                                } else {
                                    outfield_slot_value_4 = 0;
                                }
                                if ((s8)(outfield_slot_value_4 & 64) == 0) {
                                    match_eng_15 = (MatchEng *)*(s32 *)(self + 414);
                                    if (match_eng_15 != 0) {
                                        outfield_slot_value_3 = match_eng_15->get_outfield_slot_value((MatchPl *)self);
                                    } else {
                                        outfield_slot_value_3 = 0;
                                    }
                                    if ((s8)(outfield_slot_value_3 & 32) == 0) {
                                        match_eng_14 = (MatchEng *)*(s32 *)(self + 414);
                                        if (match_eng_14 != 0) {
                                            outfield_slot_value_2_12 = match_eng_14->get_outfield_slot_value_2((MatchPl *)self);
                                        } else {
                                            outfield_slot_value_2_12 = 0;
                                        }
                                        if ((s16)(outfield_slot_value_2_12 & 256) == 0) {
                                            match_eng_13 = (MatchEng *)*(s32 *)(self + 414);
                                            if (match_eng_13 != 0) {
                                                outfield_slot_value_2_11 = match_eng_13->get_outfield_slot_value_2((MatchPl *)self);
                                            } else {
                                                outfield_slot_value_2_11 = 0;
                                            }
                                            if ((s16)(outfield_slot_value_2_11 & 512) == 0) {
                                                match_eng_12 = (MatchEng *)*(s32 *)(self + 414);
                                                if (match_eng_12 != 0) {
                                                    outfield_slot_value_2_10 = match_eng_12->get_outfield_slot_value_2((MatchPl *)self);
                                                } else {
                                                    outfield_slot_value_2_10 = 0;
                                                }
                                                if ((s16)(outfield_slot_value_2_10 & 1024) == 0) {
                                                    goto L216_l;
                                                }
                                            }
                                        }
                                        value_26 = *(s8 *)(self + 39) + *(s32 *)(self + 414) + 175;
                                        value_24 = *(s8 *)value_26 + 1;
                                    } else {
                                        goto L216_l;
                                    }
                                } else {
                                    goto L216_l;
                                }
                            } else {
                                goto L216_l;
                            }
                        } else {
                            match_eng_11 = (MatchEng *)*(s32 *)(self + 414);
                            if (match_eng_11 != 0) {
                                outfield_slot_value_2_9 = match_eng_11->get_outfield_slot_value_2((MatchPl *)self);
                            } else {
                                outfield_slot_value_2_9 = 0;
                            }
                            if ((s8)(outfield_slot_value_2_9 & 64) != 0) {
                                *(s16 *)(self + 55) += (s32)((double)(-*(s8 *)(*(s32 *)(self + 109) + 21) + 20) * -0.75);
                                if (unused_flag != 0) {
                                    match_eng_10 = (MatchEng *)*(s32 *)(self + 414);
                                    if (match_eng_10 != 0) {
                                        outfield_slot_value = match_eng_10->get_outfield_slot_value((MatchPl *)self);
                                    } else {
                                        outfield_slot_value = 0;
                                    }
                                    if ((s8)(outfield_slot_value & 64) == 0) {
                                        match_eng_9 = (MatchEng *)*(s32 *)(self + 414);
                                        if (match_eng_9 != 0) {
                                            outfield_slot_value_2_8 = match_eng_9->get_outfield_slot_value_2((MatchPl *)self);
                                        } else {
                                            outfield_slot_value_2_8 = 0;
                                        }
                                        if ((s16)(outfield_slot_value_2_8 & 256) == 0) {
                                            match_eng_8 = (MatchEng *)*(s32 *)(self + 414);
                                            if (match_eng_8 != 0) {
                                                outfield_slot_value_2_7 = match_eng_8->get_outfield_slot_value_2((MatchPl *)self);
                                            } else {
                                                outfield_slot_value_2_7 = 0;
                                            }
                                            if ((s16)(outfield_slot_value_2_7 & 512) == 0) {
                                                match_eng_7 = (MatchEng *)*(s32 *)(self + 414);
                                                if (match_eng_7 != 0) {
                                                    outfield_slot_value_2_6 = match_eng_7->get_outfield_slot_value_2((MatchPl *)self);
                                                } else {
                                                    outfield_slot_value_2_6 = 0;
                                                }
                                                if ((s16)(outfield_slot_value_2_6 & 1024) == 0) {
                                                    goto L216_l;
                                                }
                                            }
                                        }
                                        value_25 = *(s8 *)(self + 39);
                                        match_eng_6 = (MatchEng *)*(s32 *)(self + 414);
                                        value_26 = value_25 + (s32)match_eng_6 + 175;
                                        value_24 = *(s8 *)(value_25 + (s32)match_eng_6 + 175) + 2;
                                    } else {
                                        goto L216_l;
                                    }
                                } else {
                                    goto L216_l;
                                }
                            } else {
                                goto L216_l;
                            }
                        }
                        *(s8 *)value_26 = value_24;
                    }
                }
            }
        }
    }
L216_l:;
    ;
    match_eng_5 = (MatchEng *)*(s32 *)(self + 414);
    if (match_eng_5 != 0) {
        outfield_slot_value_2_5 = match_eng_5->get_outfield_slot_value_2((MatchPl *)self);
    } else {
        outfield_slot_value_2_5 = 0;
    }
    if ((s8)(outfield_slot_value_2_5 & 128) != 0) {
        value_21 = *(s8 *)(*(s32 *)(self + 109) + 24);
    } else {
        match_eng_4 = (MatchEng *)*(s32 *)(self + 414);
        if (match_eng_4 != 0) {
            outfield_slot_value_2_4 = match_eng_4->get_outfield_slot_value_2((MatchPl *)self);
        } else {
            outfield_slot_value_2_4 = 0;
        }
        if ((s16)(outfield_slot_value_2_4 & 256) != 0) {
            value_23 = *(s8 *)(*(s32 *)(self + 109) + 24);
        } else {
            match_eng_3 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_3 != 0) {
                outfield_slot_value_2_3 = match_eng_3->get_outfield_slot_value_2((MatchPl *)self);
            } else {
                outfield_slot_value_2_3 = 0;
            }
            if ((s16)(outfield_slot_value_2_3 & 512) != 0) {
                value_21 = *(s8 *)(*(s32 *)(self + 109) + 25);
                goto L243_l;
            }
            match_eng_2 = (MatchEng *)*(s32 *)(self + 414);
            if (match_eng_2 != 0) {
                outfield_slot_value_2_2 = match_eng_2->get_outfield_slot_value_2((MatchPl *)self);
            } else {
                outfield_slot_value_2_2 = 0;
            }
            if ((s16)(outfield_slot_value_2_2 & 1024) != 0) {
                value_23 = *(s8 *)(*(s32 *)(self + 109) + 23);
            } else {
                match_eng = (MatchEng *)*(s32 *)(self + 414);
                if (match_eng != 0) {
                    outfield_slot_value_2 = match_eng->get_outfield_slot_value_2((MatchPl *)self);
                } else {
                    outfield_slot_value_2 = 0;
                }
                if ((s16)(outfield_slot_value_2 & 2048) != 0) {
                    value_21 = *(s8 *)(*(s32 *)(self + 109) + 23);
                    goto L243_l;
                }
                goto L244_l;
            }
        }
        value_22 = *(s8 *)(*(s32 *)(self + 109) + 25);
        value_21 = value_23 / 2;
        if (value_22 > value_21) {
            value_21 = value_22;
        }
    }
L243_l:;
    ;
    *(s16 *)(self + 55) += value_21 / 2 - 10;
L244_l:;
    ;
    *(s16 *)(self + 55) = (s32)((1.079 - *(float *)(self + 237) * 0.0395) * (double)*(s16 *)(self + 55));
    number_26 = *(float *)(self + 193) + 4.0;
    if (number_26 <= 2.0) {
        number_26 = 2.0;
    }
    *(s8 *)(self + 270) = (s32)number_26;
    number_25 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 205)) + 4.0;
    if (number_25 <= 2.0) {
        number_25 = 2.0;
    }
    *(s8 *)(self + 272) = (s32)number_25;
    number_24 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 185) * 0.9) + 5.0;
    if (number_24 <= 2.0) {
        number_24 = 2.0;
    }
    *(s8 *)(self + 273) = (s32)number_24;
    number_23 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 181)) + 4.0;
    if (number_23 <= 2.0) {
        number_23 = 2.0;
    }
    *(s8 *)(self + 274) = (s32)number_23;
    number_22 = pow(((double)*(s8 *)(self + 23) + *(float *)(self + 157)) - 10.0, 2.0) * 0.05;
    if (number_22 <= 2.0) {
        number_22 = 2.0;
    }
    *(s8 *)(self + 275) = (s32)number_22;
    number_21 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 241) * 0.8) + 5.0;
    if (number_21 <= 2.0) {
        number_21 = 2.0;
    }
    *(s8 *)(self + 276) = (s32)number_21;
    number_20 = ((double)(*(s16 *)(self + 55) / 3) + *(float *)(self + 125)) + 5.0;
    if (number_20 <= 2.0) {
        number_20 = 2.0;
    }
    *(s8 *)(self + 277) = (s32)number_20;
    number_19 = *(float *)(self + 245) + 2.0;
    if (number_19 <= 2.0) {
        number_19 = 2.0;
    }
    *(s8 *)(self + 278) = (s32)number_19;
    number_18 = *(float *)(self + 121) + 5.0;
    if (number_18 <= 2.0) {
        number_18 = 2.0;
    }
    *(s8 *)(self + 279) = (s32)number_18;
    number_17 = *(float *)(self + 145) + 2.0;
    if (number_17 <= 2.0) {
        number_17 = 2.0;
    }
    value_5 = (s8)value_6;
    *(s8 *)(self + 271) = (s32)number_17;
    value_20 = ((s16)(s32)(((double)value_5 * (double)value_5 + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 165) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 205) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 173) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 145) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 125) * 10.0 + 0.5)) / 6;
    *(s16 *)(self + 282) = value_20;
    *(s16 *)(self + 284) = value_20;
    *(s16 *)(self + 286) = (s32)(*(float *)(self + 169) * 10.0 + 0.5);
    *(s16 *)(self + 288) = (s32)(*(float *)(self + 169) * 10.0 + 0.5);
    *(s16 *)(self + 290) = ((s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 169) * 10.0 + 0.5)) / 2;
    *(s16 *)(self + 292) = ((s16)(s32)(((double)*(float *)(self + 121) * *(float *)(self + 121) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 157) * *(float *)(self + 157) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 129) * *(float *)(self + 129) + 1.0) * 0.5) + 100) / 5;
    *(s16 *)(self + 396) = (s32)(*(float *)(self + 169) * 10.0 + 0.5);
    *(s16 *)(self + 400) = ((s16)(s32)(((double)*(float *)(self + 133) * *(float *)(self + 133) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 121) * *(float *)(self + 121) + 1.0) * 0.5)) / 2;
    *(s16 *)(self + 398) = ((s16)(s32)(((double)*(float *)(self + 153) + *(float *)(self + 153)) * 10.0 + 0.5) + 300) / 5;
    *(s16 *)(self + 294) = (s32)(*(float *)(self + 141) * 10.0 + 0.5);
    *(s16 *)(self + 296) = (s32)(*(float *)(self + 141) * 10.0 + 0.5);
    *(s16 *)(self + 298) = (s32)(*(float *)(self + 141) * 10.0 + 0.5);
    *(s16 *)(self + 300) = ((s16)(s32)(*(float *)(self + 197) * 10.0 + 0.5) + 200) / 2;
    *(s16 *)(self + 406) = ((s16)(s32)(*(float *)(self + 197) * 10.0 + 0.5) + 200) / 2;
    *(s16 *)(self + 302) = (s32)(((double)*(float *)(self + 197) * *(float *)(self + 197) + 1.0) * 0.5);
    *(s16 *)(self + 304) = ((s16)(s32)(((double)*(float *)(self + 197) + *(float *)(self + 197)) * 10.0 + 0.5) + 200) / 3;
    *(s16 *)(self + 306) = (s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5);
    *(s16 *)(self + 308) = (s32)(*(float *)(self + 229) * 10.0 + 0.5);
    *(s16 *)(self + 310) = ((s16)(s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5)) / 2;
    *(s16 *)(self + 312) = ((s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 121) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 217) * 10.0 + 0.5)) / 4;
    *(s16 *)(self + 314) = ((s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 217) * 10.0 + 0.5)) / 3;
    *(s16 *)(self + 316) = (s32)((double)((s16)(s32)(((double)*(float *)(self + 229) * *(float *)(self + 229) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 229) + *(float *)(self + 229)) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 113) * 10.0 + 0.5)) * 0.2298850574712644);
    *(s16 *)(self + 318) = (s32)((double)((s16)(s32)(((double)*(float *)(self + 193) + *(float *)(self + 193)) * 10.0 + 0.5) + (s16)(s32)(((double)*(float *)(self + 149) + *(float *)(self + 149)) * 10.0 + 0.5) + (s16)(s32)(((double)*(float *)(self + 149) * *(float *)(self + 149) + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 229) * 10.0 + 0.5)) * 0.15384615384615385);
    *(s16 *)(self + 322) = ((s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5) + (s16)(s32)(*(float *)(self + 121) * 10.0 + 0.5)) / 2;
    *(s16 *)(self + 326) = (s32)(*(float *)(self + 153) * 10.0 + 0.5);
    *(s16 *)(self + 328) = (s32)(*(float *)(self + 153) * 10.0 + 0.5);
    number_12 = (double)*(float *)(self + 229) * *(float *)(self + 229);
    value_14 = (s16)(s32)((number_12 + 1.0) * 0.5);
    number_16 = *(float *)(self + 229);
    value_16 = (s16)(s32)(*(float *)(self + 153) * 10.0 + 0.5);
    *(s16 *)(self + 330) = (value_14 + value_16) / 2;
    *(s16 *)(self + 332) = ((s16)(s32)(number_16 * 10.0 + 0.5) + value_16) / 2;
    value_17 = (s16)(s32)(((number_12 + number_12) + 1.0) * 0.5);
    value_18 = (s16)(s32)(((double)*(float *)(self + 153) + *(float *)(self + 153)) * 10.0 + 0.5);
    value_13 = (s16)(s32)(*(float *)(self + 197) * 10.0 + 0.5);
    number_15 = *(float *)(self + 157);
    value_19 = (value_17 + value_18 + value_13) / 5;
    *(s16 *)(self + 336) = value_19;
    *(s16 *)(self + 334) = value_19;
    number_14 = *(float *)(self + 217);
    *(s16 *)(self + 338) = ((s16)(s32)((number_15 * number_15 + 1.0) * 0.5) + value_18 + value_17 + value_13) / 6;
    number_13 = *(float *)(self + 197);
    *(s16 *)(self + 340) = ((s16)(s32)(number_14 * 10.0 + 0.5) + value_16) / 2;
    value_15 = (s32)((number_13 * number_13 + 1.0) * 0.5);
    *(s16 *)(self + 342) = value_15;
    number_11 = *(float *)(self + 169);
    *(s16 *)(self + 402) = value_15;
    value_12 = (value_14 + value_13) / 2;
    *(s16 *)(self + 344) = value_12;
    *(s16 *)(self + 346) = value_12;
    number_9 = (double)*(float *)(self + 221) * *(float *)(self + 221);
    *(s16 *)(self + 404) = (s32)(number_11 * 10.0 + 0.5);
    value_11 = (s16)(s32)(((number_9 + number_9) + 1.0) * 0.5);
    value_9 = (s16)(s32)(*(float *)(self + 129) * 10.0 + 0.5);
    number_10 = *(float *)(self + 193);
    value_10 = (s16)(s32)(*(float *)(self + 125) * 10.0 + 0.5);
    *(s16 *)(self + 348) = (value_9 + value_10 + value_11) / 4;
    *(s16 *)(self + 320) = ((s16)(s32)((number_10 * number_10 + 1.0) * 0.5) + value_9 + value_10 + value_11) / 5;
    number_8 = *(float *)(self + 133);
    *(s16 *)(self + 350) = (s32)((number_9 + 1.0) * 0.5);
    number_6 = *(float *)(self + 121);
    *(s16 *)(self + 352) = (s32)((double)(s16)(s32)((number_8 * number_8 + 1.0) * 0.5) * 0.9090909090909091);
    value_8 = (s16)(s32)(number_6 * 10.0 + 0.5);
    number_7 = *(float *)(self + 217);
    *(s16 *)(self + 354) = (s32)((double)(value_10 + value_8) * 0.4);
    *(s16 *)(self + 358) = ((s16)(s32)((number_7 * number_7 + 1.0) * 0.5) + value_9) / 2;
    number_5 = *(float *)(self + 133);
    value_4 = (s16)(s32)(((double)(value_5 * value_5) + 1.0) * 0.5) + (s16)(s32)(*(float *)(self + 165) * 10.0 + 0.5);
    value_7 = (value_4 + value_8) / 3;
    *(s16 *)(self + 360) = value_7;
    *(s16 *)(self + 362) = value_7;
    number_4 = *(float *)(self + 217);
    value_3 = (s16)(s32)(number_5 * 10.0 + 0.5) + value_4;
    *(s16 *)(self + 366) = 200;
    *(s16 *)(self + 364) = value_3 / 3;
    number_3 = *(float *)(self + 201);
    *(s16 *)(self + 376) = 200;
    value_2 = (s16)(s32)((number_4 + number_4) * 10.0 + 0.5) + 400;
    *(s16 *)(self + 370) = 400;
    *(s16 *)(self + 372) = 400;
    value = value_2 / 2;
    *(s16 *)(self + 368) = value;
    *(s16 *)(self + 374) = value;
    *(s16 *)(self + 378) = 200;
    *(s16 *)(self + 380) = 200;
    *(s16 *)(self + 382) = 200;
    *(s16 *)(self + 384) = ((s16)(s32)(number_3 * 10.0 + 0.5) + 200) / 2;
    *(s16 *)(self + 386) = (s32)(((double)*(float *)(self + 137) * *(float *)(self + 137) + 1.0) * 0.5);
    *(s16 *)(self + 388) = (s32)(((double)*(float *)(self + 161) * *(float *)(self + 161) + 1.0) * 0.5);
    *(s16 *)(self + 324) = (s32)(((double)*(float *)(self + 173) * *(float *)(self + 173) + 1.0) * 0.5);
    *(s16 *)(self + 390) = (s32)(*(float *)(self + 233) * 10.0 + 0.5);
    *(s16 *)(self + 392) = (s32)(((double)*(float *)(self + 161) * *(float *)(self + 161) + 1.0) * 0.5);
    *(s16 *)(self + 356) = 200;
    entry = (s16 *)(self + 282);
    *(s16 *)(self + 394) = ((s16)(s32)(((double)*(float *)(self + 129) * *(float *)(self + 129) + 1.0) * 0.5) + (s16)(s32)(((double)*(float *)(self + 217) * *(float *)(self + 217) + 1.0) * 0.5)) / 2;
    i = 0;
    for (left = 63; left != 0; left--) {
        switch ((s32)i) {
        case 2:
        case 9:
        case 12:
        case 13:
        case 14:
        case 19:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 58:
        case 62:
            *entry = (s32)((double)(*(s16 *)(self + 55) * 5 + 225) + (double)*entry * 0.5);
            goto L277_l;
        case 39:
        case 40:
            *entry = (s32)((double)(*(s16 *)(self + 55) * 7 + 210) + (double)*entry * 0.775);
            goto L277_l;
        case 3:
        case 4:
        case 5:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 53:
        case 57:
            *entry = (s32)((double)*entry * 0.13 + ((double)(*(s16 *)(self + 55) * 3) + 418.0));
            goto L277_l;
        case 0:
        case 1:
        case 41:
            *entry = (s32)((double)(*(s16 *)(self + 55) * 10 + 250) + (double)*entry * 2.5);
            goto L277_l;
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
        case 30:
        case 31:
        case 32:
        case 60:
        case 61:
            number_2 = (double)*entry * 2.1;
            number = (double)*(s16 *)(self + 55);
            break;
        case 15:
        case 16:
        case 17:
        case 18:
            number_2 = (double)*entry * 2.25;
            number = (double)*(s16 *)(self + 55);
            break;
        case 20:
        case 51:
        case 52:
        case 54:
        case 55:
        case 56:
            *entry = (s32)((double)*entry * 1.8 + 50.0);
            goto L277_l;
        case 21:
        case 59:
            *entry = (s32)((double)*entry * 3.5);
            goto L277_l;
        default:
            *entry = *entry * 2;
            goto L277_l;
        }
        *entry = (s32)((number_2 + number * 2.5) + 75.0);
    L277_l:;
        ;
        i++;
        entry++;
    }
    return ((MatchPl *)self)->roll_match_attributes();
}
