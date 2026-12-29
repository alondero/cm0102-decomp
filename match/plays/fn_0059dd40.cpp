#include "game.h"
#pragma optimize("p", on)

u32 Finance::inject_chairman_cash(Club *club, Finance *account)
{
    s32 amount;
    s32 reputation;
    s16 reputation_2;
    char *text;
    char *text_2;
    s32 cash_balance;
    s32 amount_2;
    char *text_3;
    char *text_4;
    s32 cash_balance_2;
    s32 amount_3;
    s16 reputation_3;
    Club *club_2;
    char *text_5;
    char *text_6;
    s32 cash_balance_3;
    double number;
    Person *chairman;
    s16 reputation_4;
    s8 wealth_rating;
    wealth_rating = account->get_wealth_rating();
    if (wealth_rating != -2) {
        if (wealth_rating != -1) {
            if (wealth_rating == 0) {
                reputation_4 = club->reputation;
                if (reputation_4 > 3500 || *(s64 *)account >= reputation_4 * 25) {
                    return 0;
                }
            } else {
                return 0;
            }
        } else if (club->reputation < 3500) {
            goto L9_l;
        }
        number = 0.4;
        goto L10_l;
    }
L9_l:;
    ;
    number = 2.0;
L10_l:;
    ;
    if (club->reputation < random_below(0x1b58) + 3500) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            if (random_below((s32)(6.0 / number)) == 0 && random_below(club->chairman->non_player->resources) != 0) {
                reputation_2 = club->reputation;
                if (reputation_2 < 1250) {
                    text_2 = (char *)account->field_0;
                    if (*(s64 *)account < -(reputation_2 * 450)) {
                        amount = reputation_2 * 450;
                        goto L36_l;
                    }
                }
                reputation = club->reputation;
                text_2 = (char *)account->field_0;
                if (*(s64 *)account < -(reputation * 300)) {
                    amount = reputation * 300;
                    goto L36_l;
                }
            } else {
                return 0;
            }
        } else if (random_below((s32)(6.0 / number)) == 0 && random_below(10) != 0) {
            reputation_3 = club->reputation;
            if (reputation_3 < 1250) {
                text_6 = (char *)account->field_0;
                if (*(s64 *)account < -(reputation_3 * 450)) {
                    amount_3 = reputation_3 * 450;
                    cash_balance_3 = account->cash_balance + amount_3;
                    account->field_154 += amount_3;
                    account->cash_balance = cash_balance_3;
                    text_5 = (char *)(amount_3 + (s32)text_6);
                    club_2 = (Club *)((amount_3 >> 31) + (s32)account->competition + ((u32)text_5 < (u32)amount_3));
                    account->field_0 = (s32)text_5;
                    account->competition = club_2;
                    post_club_money_news(club, amount_3, 0, 4);
                    return 1;
                }
            }
            reputation = club->reputation;
            text_4 = (char *)account->field_0;
            if (*(s64 *)account < -(reputation * 300)) {
                amount_2 = reputation * 300;
                cash_balance_2 = account->cash_balance + amount_2;
                account->field_154 += amount_2;
                account->cash_balance = cash_balance_2;
                text_3 = (char *)(amount_2 + (s32)text_4);
                account->field_0 = (s32)text_3;
                account->competition = (Club *)((amount_2 >> 31) + (s32)account->competition + ((u32)text_3 < (u32)amount_2));
                post_club_money_news(club, amount_2, 0, 4);
                return 1;
            }
        } else {
            return 0;
        }
        text_2 = (char *)account->field_0;
        amount = reputation * 150;
    L36_l:;
        ;
        cash_balance = account->cash_balance + amount;
        account->field_154 += amount;
        account->cash_balance = cash_balance;
        text = (char *)(amount + (s32)text_2);
        account->field_0 = (s32)text;
        account->competition = (Club *)((amount >> 31) + (s32)account->competition + ((u32)text < (u32)amount));
        post_club_money_news(club, amount, 0, 4);
        return 1;
    }
    return 0;
}
