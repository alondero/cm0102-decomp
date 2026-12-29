#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    u32 update_match_attributes(s8);  // fn_006eecb0
};
extern "C" double pow(double, double);
#pragma optimize("p", on)

u32 T::update_match_attributes(s8 unused_flag)
{
    MatchPl *self = (MatchPl *)this;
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
    self->apply_match_morale();
    keeper_rating = self->player->goalkeeper;
    if (keeper_rating > 15) {
        value_6 = 20;
    } else {
        value_6 = (s8)(s32)((double)keeper_rating * 0.75 + 5.0);
    }
    self->field_37 = 0;
    match_eng_48 = (MatchEng *)self->match_engine;
    if (match_eng_48 != 0) {
        outfield_slot_value_22 = match_eng_48->get_outfield_slot_value(self);
    } else {
        outfield_slot_value_22 = 0;
    }
    if ((s8)(outfield_slot_value_22 & 1) != 0) {
        value_33 = (s8)value_6 * 2 - 40;
    } else {
        match_eng_47 = (MatchEng *)self->match_engine;
        if (match_eng_47 != 0) {
            outfield_slot_value_21 = match_eng_47->get_outfield_slot_value(self);
        } else {
            outfield_slot_value_21 = 0;
        }
        if ((s8)(outfield_slot_value_21 & 2) != 0) {
            number_27 = (double)(-self->player->sweeper + 20);
        } else {
            match_eng_46 = (MatchEng *)self->match_engine;
            if (match_eng_46 != 0) {
                outfield_slot_value_20 = match_eng_46->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_20 = 0;
            }
            if ((s8)(outfield_slot_value_20 & 4) != 0) {
                number_27 = (double)(-self->player->defender + 20);
            } else {
                match_eng_45 = (MatchEng *)self->match_engine;
                if (match_eng_45 != 0) {
                    outfield_slot_value_19 = match_eng_45->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_19 = 0;
                }
                match_eng_33 = (MatchEng *)self->match_engine;
                if ((s8)(outfield_slot_value_19 & 8) != 0) {
                    if (match_eng_33 != 0) {
                        outfield_slot_value_18 = match_eng_33->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_18 = 0;
                    }
                    if ((s16)(outfield_slot_value_18 & 2048) == 0) {
                        match_eng_44 = (MatchEng *)self->match_engine;
                        if (match_eng_44 != 0) {
                            outfield_slot_value_17 = match_eng_44->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value_17 = 0;
                        }
                        if ((s8)(outfield_slot_value_17 & 128) == 0) {
                            number_27 = (double)(-self->player->defensive_midfielder + 20);
                            goto L103_l;
                        }
                    }
                    match_eng_43 = (MatchEng *)self->match_engine;
                    if (match_eng_43 != 0) {
                        outfield_slot_value_2_28 = match_eng_43->get_outfield_slot_value_2(self);
                    } else {
                        outfield_slot_value_2_28 = 0;
                    }
                    if ((s16)(outfield_slot_value_2_28 & 2048) == 0) {
                        match_eng_42 = (MatchEng *)self->match_engine;
                        if (match_eng_42 != 0) {
                            outfield_slot_value_2_27 = match_eng_42->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_27 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_27 & 128) == 0) {
                            goto L55_l;
                        }
                    }
                    match_eng_41 = (MatchEng *)self->match_engine;
                    if (match_eng_41 != 0) {
                        outfield_slot_value_2_26 = match_eng_41->get_outfield_slot_value_2(self);
                    } else {
                        outfield_slot_value_2_26 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_26 & 8) == 0) {
                        match_eng_40 = (MatchEng *)self->match_engine;
                        if (match_eng_40 != 0) {
                            outfield_slot_value_2_25 = match_eng_40->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_25 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_25 & 16) == 0) {
                            match_eng_39 = (MatchEng *)self->match_engine;
                            if (match_eng_39 != 0) {
                                outfield_slot_value_2_24 = match_eng_39->get_outfield_slot_value_2(self);
                            } else {
                                outfield_slot_value_2_24 = 0;
                            }
                            if ((s8)(outfield_slot_value_2_24 & 32) == 0) {
                                match_eng_38 = (MatchEng *)self->match_engine;
                                if (match_eng_38 != 0) {
                                    outfield_slot_value_2_23 = match_eng_38->get_outfield_slot_value_2(self);
                                } else {
                                    outfield_slot_value_2_23 = 0;
                                }
                                if ((s8)(outfield_slot_value_2_23 & 64) == 0) {
                                    goto L55_l;
                                }
                            }
                        }
                    }
                    number_27 = (double)(-self->player->wing_back + 20);
                    goto L103_l;
                L55_l:;
                    ;
                    match_eng_37 = (MatchEng *)self->match_engine;
                    if (match_eng_37 != 0) {
                        outfield_slot_value_2_22 = match_eng_37->get_outfield_slot_value_2(self);
                    } else {
                        outfield_slot_value_2_22 = 0;
                    }
                    if ((s16)(outfield_slot_value_2_22 & 2048) == 0) {
                        match_eng_36 = (MatchEng *)self->match_engine;
                        if (match_eng_36 != 0) {
                            outfield_slot_value_2_21 = match_eng_36->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_21 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_21 & 128) == 0) {
                            goto L71_l;
                        }
                    }
                    match_eng_35 = (MatchEng *)self->match_engine;
                    if (match_eng_35 != 0) {
                        outfield_slot_value_2_20 = match_eng_35->get_outfield_slot_value_2(self);
                    } else {
                        outfield_slot_value_2_20 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_20 & 4) == 0) {
                        match_eng_34 = (MatchEng *)self->match_engine;
                        if (match_eng_34 != 0) {
                            outfield_slot_value_2_19 = match_eng_34->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_19 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_19 & 2) == 0) {
                            goto L71_l;
                        }
                    }
                    number_27 = (double)(-self->player->defender + 20);
                    goto L103_l;
                L71_l:;
                    ;
                    number_27 = (double)(-self->player->defensive_midfielder + 20);
                } else {
                    if (match_eng_33 != 0) {
                        outfield_slot_value_16 = match_eng_33->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_16 = 0;
                    }
                    if ((s8)(outfield_slot_value_16 & 16) != 0) {
                        player_2 = self->player;
                        midfielder_2 = player_2->midfielder;
                        value_35 = player_2->attacking_midfielder - 5;
                        if (value_35 > midfielder_2) {
                            midfielder_2 = value_35;
                        }
                        number_27 = (double)(-midfielder_2 + 20);
                    } else {
                        match_eng_32 = (MatchEng *)self->match_engine;
                        if (match_eng_32 != 0) {
                            outfield_slot_value_15 = match_eng_32->get_outfield_slot_value(self);
                        } else {
                            outfield_slot_value_15 = 0;
                        }
                        match_eng_30 = (MatchEng *)self->match_engine;
                        if ((s8)(outfield_slot_value_15 & 32) != 0) {
                            if (match_eng_30 != 0) {
                                outfield_slot_value_14 = match_eng_30->get_outfield_slot_value(self);
                            } else {
                                outfield_slot_value_14 = 0;
                            }
                            if ((s16)(outfield_slot_value_14 & 2048) == 0) {
                                match_eng_31 = (MatchEng *)self->match_engine;
                                if (match_eng_31 != 0) {
                                    outfield_slot_value_13 = match_eng_31->get_outfield_slot_value(self);
                                } else {
                                    outfield_slot_value_13 = 0;
                                }
                                if ((s8)(outfield_slot_value_13 & 128) == 0) {
                                    value_34 = (s32)&self->player;
                                    if ((((T *)(self->team_side * 0x18e3 + self->match_engine + 0x91e2))->fn_005b5270(self->position_slot) & 0x200000) != 0) {
                                        number_28 = (double)(*(s8 *)(*(s32 *)value_34 + 26) * *(s8 *)(*(s32 *)value_34 + 20));
                                    } else {
                                        number_28 = (double)(*(s8 *)(*(s32 *)value_34 + 21) * *(s8 *)(*(s32 *)value_34 + 20));
                                    }
                                    number_27 = (20.0 - number_28 * 0.05) + 0.5;
                                    goto L103_l;
                                }
                            }
                            number_27 = (double)(-self->player->attacking_midfielder + 20);
                        } else {
                            if (match_eng_30 != 0) {
                                outfield_slot_value_12 = match_eng_30->get_outfield_slot_value(self);
                            } else {
                                outfield_slot_value_12 = 0;
                            }
                            if ((s8)(outfield_slot_value_12 & 64) != 0) {
                                number_27 = (double)(-self->player->attacker + 20);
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
    self->field_37 += value_33;
L105_l:;
    ;
    match_eng_29 = (MatchEng *)self->match_engine;
    if (match_eng_29 != 0) {
        outfield_slot_value_11 = match_eng_29->get_outfield_slot_value(self);
    } else {
        outfield_slot_value_11 = 0;
    }
    if ((s8)(outfield_slot_value_11 & 128) != 0) {
        self->field_37 += self->player->left_side - 20;
    } else {
        match_eng_28 = (MatchEng *)self->match_engine;
        if (match_eng_28 != 0) {
            outfield_slot_value_10 = match_eng_28->get_outfield_slot_value(self);
        } else {
            outfield_slot_value_10 = 0;
        }
        if ((s16)(outfield_slot_value_10 & 256) != 0) {
            value_32 = self->player->left_side;
        } else {
            match_eng_27 = (MatchEng *)self->match_engine;
            if (match_eng_27 != 0) {
                outfield_slot_value_9 = match_eng_27->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_9 = 0;
            }
            if ((s16)(outfield_slot_value_9 & 512) != 0) {
                self->field_37 += self->player->central - 20;
                goto L133_l;
            }
            match_eng_26 = (MatchEng *)self->match_engine;
            if (match_eng_26 != 0) {
                outfield_slot_value_8 = match_eng_26->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s16)(outfield_slot_value_8 & 1024) != 0) {
                value_32 = self->player->right_side;
            } else {
                match_eng_25 = (MatchEng *)self->match_engine;
                if (match_eng_25 != 0) {
                    outfield_slot_value_7 = match_eng_25->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s16)(outfield_slot_value_7 & 2048) != 0) {
                    self->field_37 += self->player->right_side - 20;
                }
                goto L133_l;
            }
        }
        value_30 = self->player->central;
        value_29 = value_30;
        value_31 = value_32 / 2;
        value_28 = value_31;
        if (value_30 > value_31) {
            value_28 = value_29;
        }
        self->field_37 += value_28 - 20;
    }
L133_l:;
    ;
    match_eng_24 = (MatchEng *)self->match_engine;
    if (match_eng_24 != 0) {
        outfield_slot_value_6 = match_eng_24->get_outfield_slot_value(self);
    } else {
        outfield_slot_value_6 = 0;
    }
    if ((s16)(outfield_slot_value_6 & 0x1000) != 0) {
        self->field_37 += self->player->free_role - 20;
    }
    match_eng_23 = (MatchEng *)self->match_engine;
    if (match_eng_23 != 0) {
        outfield_slot_value_2_18 = match_eng_23->get_outfield_slot_value_2(self);
    } else {
        outfield_slot_value_2_18 = 0;
    }
    match_eng_22 = (MatchEng *)self->match_engine;
    if (match_eng_22 != 0) {
        outfield_slot_value_5 = match_eng_22->get_outfield_slot_value(self);
    } else {
        outfield_slot_value_5 = 0;
    }
    if (outfield_slot_value_2_18 != outfield_slot_value_5) {
        match_eng_21 = (MatchEng *)self->match_engine;
        if (match_eng_21 != 0) {
            outfield_slot_value_2_17 = match_eng_21->get_outfield_slot_value_2(self);
        } else {
            outfield_slot_value_2_17 = 0;
        }
        if ((s8)(outfield_slot_value_2_17 & 2) != 0) {
            self->field_37 += (s32)((double)(-self->player->sweeper + 20) * -0.75);
        } else {
            match_eng_20 = (MatchEng *)self->match_engine;
            if (match_eng_20 != 0) {
                outfield_slot_value_2_16 = match_eng_20->get_outfield_slot_value_2(self);
            } else {
                outfield_slot_value_2_16 = 0;
            }
            if ((s8)(outfield_slot_value_2_16 & 4) != 0) {
                self->field_37 += (s32)((double)(-self->player->defender + 20) * -0.75);
            } else {
                match_eng_19 = (MatchEng *)self->match_engine;
                if (match_eng_19 != 0) {
                    outfield_slot_value_2_15 = match_eng_19->get_outfield_slot_value_2(self);
                } else {
                    outfield_slot_value_2_15 = 0;
                }
                if ((s8)(outfield_slot_value_2_15 & 8) != 0) {
                    self->field_37 += (s32)((double)(-self->player->defensive_midfielder + 20) * -0.75);
                } else {
                    match_eng_18 = (MatchEng *)self->match_engine;
                    if (match_eng_18 != 0) {
                        outfield_slot_value_2_14 = match_eng_18->get_outfield_slot_value_2(self);
                    } else {
                        outfield_slot_value_2_14 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_14 & 16) != 0) {
                        player = self->player;
                        midfielder = player->midfielder;
                        value_27 = player->attacking_midfielder - 5;
                        if (value_27 > midfielder) {
                            midfielder = value_27;
                        }
                        self->field_37 += (s32)((double)(-midfielder + 20) * -0.75);
                    } else {
                        match_eng_17 = (MatchEng *)self->match_engine;
                        if (match_eng_17 != 0) {
                            outfield_slot_value_2_13 = match_eng_17->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_13 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_13 & 32) != 0) {
                            self->field_37 += (s32)((double)(-self->player->attacking_midfielder + 20) * -0.75);
                            if (unused_flag != 0) {
                                match_eng_16 = (MatchEng *)self->match_engine;
                                if (match_eng_16 != 0) {
                                    outfield_slot_value_4 = match_eng_16->get_outfield_slot_value(self);
                                } else {
                                    outfield_slot_value_4 = 0;
                                }
                                if ((s8)(outfield_slot_value_4 & 64) == 0) {
                                    match_eng_15 = (MatchEng *)self->match_engine;
                                    if (match_eng_15 != 0) {
                                        outfield_slot_value_3 = match_eng_15->get_outfield_slot_value(self);
                                    } else {
                                        outfield_slot_value_3 = 0;
                                    }
                                    if ((s8)(outfield_slot_value_3 & 32) == 0) {
                                        match_eng_14 = (MatchEng *)self->match_engine;
                                        if (match_eng_14 != 0) {
                                            outfield_slot_value_2_12 = match_eng_14->get_outfield_slot_value_2(self);
                                        } else {
                                            outfield_slot_value_2_12 = 0;
                                        }
                                        if ((s16)(outfield_slot_value_2_12 & 256) == 0) {
                                            match_eng_13 = (MatchEng *)self->match_engine;
                                            if (match_eng_13 != 0) {
                                                outfield_slot_value_2_11 = match_eng_13->get_outfield_slot_value_2(self);
                                            } else {
                                                outfield_slot_value_2_11 = 0;
                                            }
                                            if ((s16)(outfield_slot_value_2_11 & 512) == 0) {
                                                match_eng_12 = (MatchEng *)self->match_engine;
                                                if (match_eng_12 != 0) {
                                                    outfield_slot_value_2_10 = match_eng_12->get_outfield_slot_value_2(self);
                                                } else {
                                                    outfield_slot_value_2_10 = 0;
                                                }
                                                if ((s16)(outfield_slot_value_2_10 & 1024) == 0) {
                                                    goto L216_l;
                                                }
                                            }
                                        }
                                        value_26 = self->team_side + self->match_engine + 175;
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
                            match_eng_11 = (MatchEng *)self->match_engine;
                            if (match_eng_11 != 0) {
                                outfield_slot_value_2_9 = match_eng_11->get_outfield_slot_value_2(self);
                            } else {
                                outfield_slot_value_2_9 = 0;
                            }
                            if ((s8)(outfield_slot_value_2_9 & 64) != 0) {
                                self->field_37 += (s32)((double)(-self->player->attacker + 20) * -0.75);
                                if (unused_flag != 0) {
                                    match_eng_10 = (MatchEng *)self->match_engine;
                                    if (match_eng_10 != 0) {
                                        outfield_slot_value = match_eng_10->get_outfield_slot_value(self);
                                    } else {
                                        outfield_slot_value = 0;
                                    }
                                    if ((s8)(outfield_slot_value & 64) == 0) {
                                        match_eng_9 = (MatchEng *)self->match_engine;
                                        if (match_eng_9 != 0) {
                                            outfield_slot_value_2_8 = match_eng_9->get_outfield_slot_value_2(self);
                                        } else {
                                            outfield_slot_value_2_8 = 0;
                                        }
                                        if ((s16)(outfield_slot_value_2_8 & 256) == 0) {
                                            match_eng_8 = (MatchEng *)self->match_engine;
                                            if (match_eng_8 != 0) {
                                                outfield_slot_value_2_7 = match_eng_8->get_outfield_slot_value_2(self);
                                            } else {
                                                outfield_slot_value_2_7 = 0;
                                            }
                                            if ((s16)(outfield_slot_value_2_7 & 512) == 0) {
                                                match_eng_7 = (MatchEng *)self->match_engine;
                                                if (match_eng_7 != 0) {
                                                    outfield_slot_value_2_6 = match_eng_7->get_outfield_slot_value_2(self);
                                                } else {
                                                    outfield_slot_value_2_6 = 0;
                                                }
                                                if ((s16)(outfield_slot_value_2_6 & 1024) == 0) {
                                                    goto L216_l;
                                                }
                                            }
                                        }
                                        value_25 = self->team_side;
                                        match_eng_6 = (MatchEng *)self->match_engine;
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
    match_eng_5 = (MatchEng *)self->match_engine;
    if (match_eng_5 != 0) {
        outfield_slot_value_2_5 = match_eng_5->get_outfield_slot_value_2(self);
    } else {
        outfield_slot_value_2_5 = 0;
    }
    if ((s8)(outfield_slot_value_2_5 & 128) != 0) {
        value_21 = self->player->left_side;
    } else {
        match_eng_4 = (MatchEng *)self->match_engine;
        if (match_eng_4 != 0) {
            outfield_slot_value_2_4 = match_eng_4->get_outfield_slot_value_2(self);
        } else {
            outfield_slot_value_2_4 = 0;
        }
        if ((s16)(outfield_slot_value_2_4 & 256) != 0) {
            value_23 = self->player->left_side;
        } else {
            match_eng_3 = (MatchEng *)self->match_engine;
            if (match_eng_3 != 0) {
                outfield_slot_value_2_3 = match_eng_3->get_outfield_slot_value_2(self);
            } else {
                outfield_slot_value_2_3 = 0;
            }
            if ((s16)(outfield_slot_value_2_3 & 512) != 0) {
                value_21 = self->player->central;
                goto L243_l;
            }
            match_eng_2 = (MatchEng *)self->match_engine;
            if (match_eng_2 != 0) {
                outfield_slot_value_2_2 = match_eng_2->get_outfield_slot_value_2(self);
            } else {
                outfield_slot_value_2_2 = 0;
            }
            if ((s16)(outfield_slot_value_2_2 & 1024) != 0) {
                value_23 = self->player->right_side;
            } else {
                match_eng = (MatchEng *)self->match_engine;
                if (match_eng != 0) {
                    outfield_slot_value_2 = match_eng->get_outfield_slot_value_2(self);
                } else {
                    outfield_slot_value_2 = 0;
                }
                if ((s16)(outfield_slot_value_2 & 2048) != 0) {
                    value_21 = self->player->right_side;
                    goto L243_l;
                }
                goto L244_l;
            }
        }
        value_22 = self->player->central;
        value_21 = value_23 / 2;
        if (value_22 > value_21) {
            value_21 = value_22;
        }
    }
L243_l:;
    ;
    self->field_37 += value_21 / 2 - 10;
L244_l:;
    ;
    self->field_37 = (s32)((1.079 - self->field_ed * 0.0395) * (double)self->field_37);
    number_26 = self->match_pace + 4.0;
    if (number_26 <= 2.0) {
        number_26 = 2.0;
    }
    self->field_10e = (s32)number_26;
    number_25 = ((double)(self->field_37 / 3) + self->match_positioning) + 4.0;
    if (number_25 <= 2.0) {
        number_25 = 2.0;
    }
    self->field_110 = (s32)number_25;
    number_24 = ((double)(self->field_37 / 3) + self->match_movement * 0.9) + 5.0;
    if (number_24 <= 2.0) {
        number_24 = 2.0;
    }
    self->field_111 = (s32)number_24;
    number_23 = ((double)(self->field_37 / 3) + self->match_marking) + 4.0;
    if (number_23 <= 2.0) {
        number_23 = 2.0;
    }
    self->field_112 = (s32)number_23;
    number_22 = pow(((double)self->rating + self->match_flair) - 10.0, 2.0) * 0.05;
    if (number_22 <= 2.0) {
        number_22 = 2.0;
    }
    self->field_113 = (s32)number_22;
    number_21 = ((double)(self->field_37 / 3) + self->match_vision * 0.8) + 5.0;
    if (number_21 <= 2.0) {
        number_21 = 2.0;
    }
    self->field_114 = (s32)number_21;
    number_20 = ((double)(self->field_37 / 3) + self->match_anticipation) + 5.0;
    if (number_20 <= 2.0) {
        number_20 = 2.0;
    }
    self->field_115 = (s32)number_20;
    number_19 = self->match_work_rate + 2.0;
    if (number_19 <= 2.0) {
        number_19 = 2.0;
    }
    self->field_116 = (s32)number_19;
    number_18 = self->field_79 + 5.0;
    if (number_18 <= 2.0) {
        number_18 = 2.0;
    }
    self->field_117 = (s32)number_18;
    number_17 = self->match_decisions + 2.0;
    if (number_17 <= 2.0) {
        number_17 = 2.0;
    }
    value_5 = (s8)value_6;
    self->field_10f = (s32)number_17;
    value_20 = ((s16)(s32)(((double)value_5 * (double)value_5 + 1.0) * 0.5) + (s16)(s32)(self->field_a5 * 10.0 + 0.5) + (s16)(s32)(self->match_positioning * 10.0 + 0.5) + (s16)(s32)(self->match_jumping * 10.0 + 0.5) + (s16)(s32)(self->match_decisions * 10.0 + 0.5) + (s16)(s32)(self->match_anticipation * 10.0 + 0.5)) / 6;
    self->field_11a = value_20;
    self->field_11c = value_20;
    self->field_11e = (s32)(self->match_heading * 10.0 + 0.5);
    self->field_120 = (s32)(self->match_heading * 10.0 + 0.5);
    self->field_122 = ((s16)(s32)(self->field_81 * 10.0 + 0.5) + (s16)(s32)(self->match_heading * 10.0 + 0.5)) / 2;
    self->field_124 = ((s16)(s32)(((double)self->field_79 * self->field_79 + 1.0) * 0.5) + (s16)(s32)(((double)self->match_flair * self->match_flair + 1.0) * 0.5) + (s16)(s32)(((double)self->field_e5 * self->field_e5 + 1.0) * 0.5) + (s16)(s32)(((double)self->field_81 * self->field_81 + 1.0) * 0.5) + 100) / 5;
    self->field_18c = (s32)(self->match_heading * 10.0 + 0.5);
    self->field_190 = ((s16)(s32)(((double)self->field_85 * self->field_85 + 1.0) * 0.5) + (s16)(s32)(((double)self->field_79 * self->field_79 + 1.0) * 0.5)) / 2;
    self->field_18e = ((s16)(s32)(((double)self->match_finishing + self->match_finishing) * 10.0 + 0.5) + 300) / 5;
    self->field_126 = (s32)(self->match_crossing * 10.0 + 0.5);
    self->field_128 = (s32)(self->match_crossing * 10.0 + 0.5);
    self->field_12a = (s32)(self->match_crossing * 10.0 + 0.5);
    self->field_12c = ((s16)(s32)(self->match_passing * 10.0 + 0.5) + 200) / 2;
    self->field_196 = ((s16)(s32)(self->match_passing * 10.0 + 0.5) + 200) / 2;
    self->field_12e = (s32)(((double)self->match_passing * self->match_passing + 1.0) * 0.5);
    self->field_130 = ((s16)(s32)(((double)self->match_passing + self->match_passing) * 10.0 + 0.5) + 200) / 3;
    self->field_132 = (s32)(((double)self->field_e5 * self->field_e5 + 1.0) * 0.5);
    self->field_134 = (s32)(self->field_e5 * 10.0 + 0.5);
    self->field_136 = ((s16)(s32)(((double)self->field_e5 * self->field_e5 + 1.0) * 0.5) + (s16)(s32)(self->field_e5 * 10.0 + 0.5)) / 2;
    self->field_138 = ((s16)(s32)(self->field_e5 * 10.0 + 0.5) + (s16)(s32)(self->field_79 * 10.0 + 0.5) + (s16)(s32)(self->field_81 * 10.0 + 0.5) + (s16)(s32)(self->field_d9 * 10.0 + 0.5)) / 4;
    self->field_13a = ((s16)(s32)(self->field_e5 * 10.0 + 0.5) + (s16)(s32)(self->field_81 * 10.0 + 0.5) + (s16)(s32)(self->field_d9 * 10.0 + 0.5)) / 3;
    self->field_13c = (s32)((double)((s16)(s32)(((double)self->field_e5 * self->field_e5 + 1.0) * 0.5) + (s16)(s32)(((double)self->field_e5 + self->field_e5) * 10.0 + 0.5) + (s16)(s32)(self->field_71 * 10.0 + 0.5)) * 0.2298850574712644);
    self->field_13e = (s32)((double)((s16)(s32)(((double)self->match_pace + self->match_pace) * 10.0 + 0.5) + (s16)(s32)(((double)self->match_dribbling + self->match_dribbling) * 10.0 + 0.5) + (s16)(s32)(((double)self->match_dribbling * self->match_dribbling + 1.0) * 0.5) + (s16)(s32)(self->field_e5 * 10.0 + 0.5)) * 0.15384615384615385);
    self->field_142 = ((s16)(s32)(self->field_81 * 10.0 + 0.5) + (s16)(s32)(self->field_79 * 10.0 + 0.5)) / 2;
    self->field_146 = (s32)(self->match_finishing * 10.0 + 0.5);
    self->field_148 = (s32)(self->match_finishing * 10.0 + 0.5);
    number_12 = (double)self->field_e5 * self->field_e5;
    value_14 = (s16)(s32)((number_12 + 1.0) * 0.5);
    number_16 = self->field_e5;
    value_16 = (s16)(s32)(self->match_finishing * 10.0 + 0.5);
    self->field_14a = (value_14 + value_16) / 2;
    self->field_14c = ((s16)(s32)(number_16 * 10.0 + 0.5) + value_16) / 2;
    value_17 = (s16)(s32)(((number_12 + number_12) + 1.0) * 0.5);
    value_18 = (s16)(s32)(((double)self->match_finishing + self->match_finishing) * 10.0 + 0.5);
    value_13 = (s16)(s32)(self->match_passing * 10.0 + 0.5);
    number_15 = self->match_flair;
    value_19 = (value_17 + value_18 + value_13) / 5;
    self->field_150 = value_19;
    self->field_14e = value_19;
    number_14 = self->field_d9;
    self->field_152 = ((s16)(s32)((number_15 * number_15 + 1.0) * 0.5) + value_18 + value_17 + value_13) / 6;
    number_13 = self->match_passing;
    self->field_154 = ((s16)(s32)(number_14 * 10.0 + 0.5) + value_16) / 2;
    value_15 = (s32)((number_13 * number_13 + 1.0) * 0.5);
    self->field_156 = value_15;
    number_11 = self->match_heading;
    self->field_192 = value_15;
    value_12 = (value_14 + value_13) / 2;
    self->field_158 = value_12;
    self->field_15a = value_12;
    number_9 = (double)self->field_dd * self->field_dd;
    self->field_194 = (s32)(number_11 * 10.0 + 0.5);
    value_11 = (s16)(s32)(((number_9 + number_9) + 1.0) * 0.5);
    value_9 = (s16)(s32)(self->field_81 * 10.0 + 0.5);
    number_10 = self->match_pace;
    value_10 = (s16)(s32)(self->match_anticipation * 10.0 + 0.5);
    self->field_15c = (value_9 + value_10 + value_11) / 4;
    self->field_140 = ((s16)(s32)((number_10 * number_10 + 1.0) * 0.5) + value_9 + value_10 + value_11) / 5;
    number_8 = self->field_85;
    self->field_15e = (s32)((number_9 + 1.0) * 0.5);
    number_6 = self->field_79;
    self->field_160 = (s32)((double)(s16)(s32)((number_8 * number_8 + 1.0) * 0.5) * 0.9090909090909091);
    value_8 = (s16)(s32)(number_6 * 10.0 + 0.5);
    number_7 = self->field_d9;
    self->field_162 = (s32)((double)(value_10 + value_8) * 0.4);
    self->field_166 = ((s16)(s32)((number_7 * number_7 + 1.0) * 0.5) + value_9) / 2;
    number_5 = self->field_85;
    value_4 = (s16)(s32)(((double)(value_5 * value_5) + 1.0) * 0.5) + (s16)(s32)(self->field_a5 * 10.0 + 0.5);
    value_7 = (value_4 + value_8) / 3;
    self->field_168 = value_7;
    self->field_16a = value_7;
    number_4 = self->field_d9;
    value_3 = (s16)(s32)(number_5 * 10.0 + 0.5) + value_4;
    self->field_16e = 200;
    self->field_16c = value_3 / 3;
    number_3 = self->field_c9;
    self->field_178 = 200;
    value_2 = (s16)(s32)((number_4 + number_4) * 10.0 + 0.5) + 400;
    self->field_172 = 400;
    self->field_174 = 400;
    value = value_2 / 2;
    self->field_170 = value;
    self->field_176 = value;
    self->field_17a = 200;
    self->field_17c = 200;
    self->field_17e = 200;
    self->field_180 = ((s16)(s32)(number_3 * 10.0 + 0.5) + 200) / 2;
    self->field_182 = (s32)(((double)self->field_89 * self->field_89 + 1.0) * 0.5);
    self->field_184 = (s32)(((double)self->field_a1 * self->field_a1 + 1.0) * 0.5);
    self->field_144 = (s32)(((double)self->match_jumping * self->match_jumping + 1.0) * 0.5);
    self->field_186 = (s32)(self->field_e9 * 10.0 + 0.5);
    self->field_188 = (s32)(((double)self->field_a1 * self->field_a1 + 1.0) * 0.5);
    self->field_164 = 200;
    entry = &self->field_11a;
    self->field_18a = ((s16)(s32)(((double)self->field_81 * self->field_81 + 1.0) * 0.5) + (s16)(s32)(((double)self->field_d9 * self->field_d9 + 1.0) * 0.5)) / 2;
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
            *entry = (s32)((double)(self->field_37 * 5 + 225) + (double)*entry * 0.5);
            goto L277_l;
        case 39:
        case 40:
            *entry = (s32)((double)(self->field_37 * 7 + 210) + (double)*entry * 0.775);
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
            *entry = (s32)((double)*entry * 0.13 + ((double)(self->field_37 * 3) + 418.0));
            goto L277_l;
        case 0:
        case 1:
        case 41:
            *entry = (s32)((double)(self->field_37 * 10 + 250) + (double)*entry * 2.5);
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
            number = (double)self->field_37;
            break;
        case 15:
        case 16:
        case 17:
        case 18:
            number_2 = (double)*entry * 2.25;
            number = (double)self->field_37;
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
    return self->roll_match_attributes();
}
