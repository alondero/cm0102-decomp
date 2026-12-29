#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(29, V74_0, s8, (s32));

void ManagerManager::judge_competition_finish(Competition *competition, Club *club)
{
    u8 text[8];
    s32 value;
    s32 value_2;
    s32 value_3;
    char *text_2;
    s32 value_4;
    s16 value_5;
    LinkedList *pending_sackings;
    s32 value_6;
    s32 days_as_manager;
    s32 value_7;
    char *text_3;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s32 value_11;
    char *text_4;
    s32 value_12;
    s16 value_13;
    LinkedList *pending_sackings_2;
    s32 value_14;
    s16 *pointer;
    s32 value_15;
    s32 value_16;
    char *text_5;
    s32 value_17;
    s32 value_18;
    char *text_6;
    s32 value_19;
    s32 value_20;
    char *text_7;
    s32 value_21;
    s32 value_22;
    char *text_8;
    s32 value_23;
    u32 outcome;
    s32 value_24;
    char *text_9;
    s32 value_25;
    s32 manager;
    manager = (s32)club->manager;
    if (manager != 0 && *(s32 *)(g_00adadfc + *(s32 *)competition * 4) != 0) {
        days_as_manager = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager + 62), (Person *)*(s32 *)(manager + 66));
        if (days_as_manager < 365) {
            value_25 = *(s32 *)club * 73;
            text_9 = (char *)*(s32 *)this;
            value_24 = value_25 + (s32)text_9 + 6;
            if (*(s16 *)(value_25 + (s32)text_9 + 6) < 0x1964) {
                *(s16 *)value_24 = 0x1964;
            }
        }
        outcome = ((V74_0 *)*(s32 *)(g_00adadfc + *(s32 *)competition * 4))->call((s32)club) + 3;
        switch ((s32)outcome) {
        case 6:
            *(s16 *)(*(s32 *)club * 73 + *(s32 *)this + 6) += 1250;
            value_23 = *(s32 *)club * 73;
            text_8 = (char *)*(s32 *)this;
            value_22 = value_23 + (s32)text_8 + 6;
            if (*(s16 *)(value_23 + (s32)text_8 + 6) > 0x2710) {
                *(s16 *)value_22 = 0x2710;
            }
            value_21 = *(s32 *)club * 73;
            text_7 = (char *)*(s32 *)this;
            value_20 = value_21 + (s32)text_7 + 6;
            if (*(s16 *)(value_21 + (s32)text_7 + 6) < 0x2134) {
                *(s16 *)value_20 = 0x2134;
            }
            post_competition_verdict_news(competition, club, 3);
            return;
        case 5:
            *(s16 *)(*(s32 *)club * 73 + *(s32 *)this + 6) += 750;
            value_19 = *(s32 *)club * 73;
            text_6 = (char *)*(s32 *)this;
            value_18 = value_19 + (s32)text_6 + 6;
            if (*(s16 *)(value_19 + (s32)text_6 + 6) > 0x2710) {
                *(s16 *)value_18 = 0x2710;
            }
            value_17 = *(s32 *)club * 73;
            text_5 = (char *)*(s32 *)this;
            value_16 = value_17 + (s32)text_5 + 6;
            if (*(s16 *)(value_17 + (s32)text_5 + 6) < 0x1964) {
                *(s16 *)value_16 = 0x1964;
            }
            post_competition_verdict_news(competition, club, 2);
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && days_as_manager > 3650 && (s16)(random_below(0x3a98) + 3750) < club->reputation) {
                value_15 = *(s32 *)club;
                *(s8 *)text = 1;
                *(s32 *)&text[2] = value_15;
                *(s8 *)&text[1] = 6;
                goto L50_l;
            }
            return;
        case 3:
            *(s16 *)(*(s32 *)club * 73 + *(s32 *)this + 6) -= 250;
            pointer = (s16 *)(*(s32 *)this + *(s32 *)club * 73);
            if (pointer[7] == -3) {
                pointer[3] = 3500;
                post_competition_verdict_news(competition, club, 0);
                if (days_as_manager > 3650) {
                    value_14 = *(s32 *)club;
                    *(s8 *)text = 1;
                    *(s32 *)&text[2] = value_14;
                    *(s8 *)&text[1] = 6;
                    goto L50_l;
                }
                if (club->reputation > 0x1a5e && days_as_manager > 1460) {
                    if (random_below(0x3a98) < club->reputation) {
                        pending_sackings_2 = this->pending_sackings;
                        *(s32 *)&text[2] = *(s32 *)club;
                        *(s8 *)text = 1;
                        *(s8 *)&text[1] = 6;
                        pending_sackings_2->append_item((u32)text, 6);
                        return;
                    }
                    goto L43_l;
                }
            }
            return;
        case 2:
            value_6 = 1;
            *(s16 *)(*(s32 *)club * 73 + *(s32 *)this + 6) -= 750;
            value_12 = *(s32 *)club * 73;
            text_4 = (char *)*(s32 *)this;
            value_13 = *(s16 *)(value_12 + (s32)text_4 + 6);
            value_11 = value_12 + (s32)text_4 + 6;
            if (value_13 > 3500) {
                *(s16 *)value_11 = 3500;
            } else if (value_13 < 1) {
                *(s16 *)value_11 = 1;
            }
            post_competition_verdict_news(competition, club, -1);
            if (days_as_manager > 1460) {
                value_10 = *(s32 *)club;
                *(s8 *)text = 1;
                *(s32 *)&text[2] = value_10;
                *(s8 *)&text[1] = 6;
                goto L50_l;
            }
            if (days_as_manager > 730) {
                if (random_below(0x4e20) < club->reputation) {
                } else {
                    goto L43_l;
                }
            } else {
                return;
            }
            break;
        case 1:
            value_2 = 1;
            value_6 = 1;
            *(s16 *)(*(s32 *)club * 73 + *(s32 *)this + 6) -= 1250;
            value_8 = *(s32 *)club * 73;
            text_3 = (char *)*(s32 *)this;
            value_9 = *(s16 *)(value_8 + (s32)text_3 + 6);
            value_7 = value_8 + (s32)text_3 + 6;
            if (value_9 > 3000) {
                *(s16 *)value_7 = 3000;
            } else if (value_9 < 1) {
                *(s16 *)value_7 = 1;
            }
            post_competition_verdict_news(competition, club, -2);
            if (days_as_manager <= 730) {
                if (random_below(0x3a98) + 1250 >= club->reputation) {
                    goto L43_l;
                }
            } else {
                goto L49_l;
            }
            break;
        case 0:
            value_2 = 1;
            *(s16 *)(*(s32 *)club * 73 + *(s32 *)this + 6) -= 1750;
            value_4 = *(s32 *)club * 73;
            text_2 = (char *)*(s32 *)this;
            value_5 = *(s16 *)(value_4 + (s32)text_2 + 6);
            value_3 = value_4 + (s32)text_2 + 6;
            if (value_5 > 3000) {
                *(s16 *)value_3 = 3000;
            } else if (value_5 < 1) {
                *(s16 *)value_3 = 1;
            }
            post_competition_verdict_news(competition, club, -3);
            goto L49_l;
        default:
            return;
        }
        pending_sackings = this->pending_sackings;
        *(s32 *)&text[2] = *(s32 *)club;
        *(s8 *)text = value_6;
        *(s8 *)&text[1] = 0;
        pending_sackings->append_item((u32)text, 6);
        return;
    L43_l:;
        ;
        consider_sacking(club, 0);
        return;
    L49_l:;
        ;
        value = *(s32 *)club;
        *(s8 *)text = value_2;
        *(s32 *)&text[2] = value;
        *(s8 *)&text[1] = 0;
    L50_l:;
        ;
        this->pending_sackings->append_item((u32)text, 6);
    }
}
