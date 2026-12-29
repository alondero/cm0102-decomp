#include "match.h"
#include "classes.h"

/* A club goes through its list of forty wanted persons: makes an offer for each that it can afford, or takes one on loan. */
#pragma pack(push, 1)
struct Wanted {
    s8 kind;                        /* 11: any person who strengthens the side */
    s16 a;
    s32 b;
    s32 c;
    s32 money;
    s32 person, other, offer;
    u8 d[9];
    u8 loan : 1, level : 4, richer : 1;
};
struct Club_ { Wanted *list; s8 active; u8 a[3]; u8 waits; };
struct Offer {
    u8 a[0x20];
    s32 id, b;
    u8 c[0x1c];
    Offer *fn_008e5680();  // clear_offer
    void fn_008e5710();
    s32 fn_008e5d60(s32 person, s32 club, Wanted *row, s32, s32, s32 *);  // set_up_offer
};
struct Clock { Date fn_0054c5b0(s32); };
struct Rules { s32 fn_005fd210(s32); s8 fn_005fea50(s32, s32); };
struct Chairmen { Chairmen *fn_005a0590(s32); s32 fn_005968d0(s32, u8); };
struct Transfers {
    s32 fn_008cca10(s32, s32);  // get_agreed_future_move
    s32 fn_008c5450(s32, s32);  // is_person_on_loan
    s32 fn_008ce990(s32, s32, s16 *, s32);  // can_person_be_approached
    s32 fn_008cdc90(s32, s32);  // has_offer_from_club
    s32 fn_008c5e40(s32, s32);  // find_club_exchange_offers
    s32 fn_008ced40(s32, Date *, s32, s32, s32, s16 *);  // is_transfer_window_open
    s32 fn_008cde70(s32, s32);  // is_person_wanted
    void fn_008be300(Offer *, s32);  // add_transfer_offer
    s32 fn_008d0040(s32, s32, s32);  // can_loan_player
};
struct Forms { s32 fn_0062ed70(s32); };
struct Contracts {
    void fn_004cc490(s32, s32, s32, s32, s32, s32, s32);  // add_contract_offer
    s32 fn_004cc9e0(s32, s32);  // find_offer
    s32 fn_004cf5f0(s32, s32);  // find_contract_with_club
    s32 fn_004cf5a0(s32);  // find_contract
    void fn_004cda70(s32, s32, s32, s32, double, s32);  // offer_new_contract
};
struct Look : Search { s32 fn_0085fc50(s32, s32, s32, u8, s8, s32, s32); };
struct T {
    s8 count_pending_targets(s32, s32);  // fn_00844540
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s32 offer_loan_for_player(s32, s32);  // fn_00842740
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    void act_on_shortlist_targets(s32);  // fn_0084a020
};
#pragma pack(pop)
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" Rules *g_00b63c98;
extern "C" Chairmen *g_00ae2a38;
extern "C" Transfers *g_00de1f54;
extern "C" Forms *g_00b63d28;
extern "C" s32 g_00ae23bc, g_00ae2d0c, g_00ae2378, g_00adadfc, g_009cf300;
s32 is_human_club(s32);  // fn_0053b900
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 get_acting_manager(s32);  // fn_0053ca90
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
s32 random_below(s32);  // fn_0090cfc0
extern "C" void delete_object(s32);  // fn_00944c94
#define AT(p, n) (*(s32 *)((s32)(p) + (n)))
#define PERSON(id) (g_00ae23bc + (id) * 110)
#define REPUTATION (*(s16 *)(club + 0x80))
#define ABILITY(person) (*(u8 *)(g_00ae2d0c + *(s32 *)(person) * 79 + 11))
#define BOOK (*(Contracts **)g_00ae1050)

inline s32 is_full(s32 club, s32 first, s32 places)
{
    for (s8 n = 0; n < places; n++) {
        if (AT(club, first + n * 4) == 0) {
            return 0;
        }
    }
    return 1;
}

inline double kept(double value, double most)
{
    return value < 1.0 ? 1.0 : value > most ? most : value;
}

void T::act_on_shortlist_targets(s32 club)
{
    Date in_a_week = ((Clock *)game_date)->fn_0054c5b0(7);
    Search unused;
    if (is_human_club(club) || is_managed_by_human(club, 0, 1, 0, 0)) {
        return;
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) && g_00b63c98->fn_005fd210(get_acting_manager(club)) && g_00b63c98->fn_005fea50(4, get_acting_manager(club)) == 1) {
        return;
    }
    Club_ *wants = (Club_ *)(AT(this, 0xdc) + *(s32 *)club * 9);
    if (wants->active != 1 || wants->waits >= 100 || !g_00ae2a38->fn_005a0590(club)) {
        return;
    }
    s8 bought = count_pending_targets(club, 11);
    bought += count_club_squad(club, 0, 0);
#define ROW (wants->list[k])
    for (s8 k = 0; k < 40; k++) {
        s32 any = ROW.kind == 11;
        s16 reason;
        if (bought >= 50 && any || ROW.person <= -1 || ROW.offer != -1) {
            continue;
        }
        s32 person = PERSON(ROW.person);
        if (club_of(person) == club) {
            continue;
        }
        if (!any) {
            s8 kind = ROW.kind;
            if (kind == 8 && is_full(club, 0x19f, 5) || kind == 9 && is_full(club, 0x1b3, 7) || kind == 10 && is_full(club, 0x1cf, 3)
                || (kind == 6 || kind == 7) && AT(club, 0xd3) != 0) {
                continue;
            }
        }
        if ((ABILITY(person) & 0x30) && any || g_00de1f54->fn_008cca10(person, 0) || g_00de1f54->fn_008c5450(person, 0)
            || AT(person, 0x24) != 0 && *(s8 *)(person + 0x28) == 5) {
            continue;
        }
        if (!ROW.loan) {
            if (ROW.a <= -1 && any) {
                continue;
            }
            if (!g_00de1f54->fn_008ce990(person, club, &reason, 0) && reason != 9) {
                continue;
            }
            if (g_00de1f54->fn_008cdc90(person, club) || g_00de1f54->fn_008c5e40(person, 0)) {
                continue;
            }
            s32 money = ROW.money;
            if (ROW.richer) {
                money *= 2;
                if (money <= 20000) {
                    money = 20000;
                }
            }
            s32 *league = *(s32 **)(club + 0x57);
            if (league != 0 && *league > -1 && *league < g_00ae2378 && ((s32 *)g_00adadfc)[*league] != 0) {
                if (REPUTATION > 4750) {
                    if (bought < 25) {
                        money *= 3;
                    } else if (bought < 35) {
                        money *= 2;
                    }
                } else if (bought < 25) {
                    money *= 2;
                }
            }
            if (ROW.other > -1 && ROW.kind == 11) {
                if (!g_00de1f54->fn_008ced40(club, &in_a_week, person, club_of(person), 1, &reason) && reason != 9) {
                    money += ROW.money > 10000 ? ROW.money : 10000;
                }
                s32 other = PERSON(ROW.other);
                if (g_00b63d28->fn_0062ed70(other)) {
                    s32 first = *(s16 *)(g_00b63d28->fn_0062ed70(other) + 0x2c);
                    s32 second = *(s16 *)(g_00b63d28->fn_0062ed70(other) + 0x2c);
                    money += first * second * (REPUTATION / 500);
                }
                if (AT(other, 0x61) != 0) {
                    s32 years = *(s8 *)(AT(other, 0x61) + 0x45);
                    money += (s32)((1.5 - years * 0.03333333333333333) * money);
                }
                if (g_00de1f54->fn_008cde70(other, 0)) {
                    double more = ROW.money * 1.5;
                    money += (s32)(more > 10000.0 ? more : 10000.0);
                }
            }
            if (club_of(person) != 0 && any && (is_managed_by_human(club_of(person), 0, 1, 0, 0) || AT(person, 0x39) == club)) {
                Look look;
                s32 found = look.fn_0085fc50(person, club, -1, ROW.level, ROW.kind, 0, 0);
                if ((double)found == 0.0) {
                    continue;
                }
                s32 worth = g_00ae2a38->fn_005a0590(club)->fn_005968d0(person, ROW.level);
                if (worth * 1.3 < (double)AT(&look, 12)) {
                    continue;
                }
            }
            s32 limit = random_below(REPUTATION * 2 + 1000);
            if (random_below(money) <= limit) {
                continue;
            }
            ROW.richer = 0;
            Offer offer;
            offer.fn_008e5680();
            s32 deal = 0;
            if (offer.fn_008e5d60(person, club, &ROW, *(s32 *)((s32)&ROW + 7), 0, &deal)) {
                g_00de1f54->fn_008be300(&offer, 0);
                if (deal != 0) {
                    BOOK->fn_004cc490(deal, offer.id, offer.b, ROW.kind, 0, 1, 0);
                    s32 seller = club_of(person), entry;
                    if (seller != 0 && !is_managed_by_human(seller, 0, 1, 0, 0) && !BOOK->fn_004cc9e0(*(s32 *)person, *(s32 *)seller)
                        && (entry = BOOK->fn_004cf5f0(person, seller)) != 0) {
                        double rate;
                        s32 least;
                        switch (*(u8 *)(entry + 0x4f) >> 4) {
                        case 1:
                        case 2:
                            if (find_shortlist_slot(seller, person, 0, 0)) {
                                least = REPUTATION < 1 ? 1 : REPUTATION;
                                rate = (ABILITY(person) & 15) * 0.1 + (double)REPUTATION / least;
                                BOOK->fn_004cda70(person, 0, 0, -1, kept(rate, 1.4), 2);
                            }
                            break;
                        case 3:
                        case 4:
                        case 5:
                            if (find_shortlist_slot(seller, person, 0, 0)) {
                                least = REPUTATION * 2 < 1 ? 1 : REPUTATION * 2;
                                rate = (ABILITY(person) & 15) * 0.1 + (double)REPUTATION / least + 0.5;
                                BOOK->fn_004cda70(person, 0, 0, -1, kept(rate, 1.2), 2);
                            }
                            break;
                        }
                    }
                    if (deal != 0) {
                        delete_object(deal);
                    }
                }
                ROW.offer = offer.id;
                if (any) {
                    bought++;
                }
            } else {
                update_shortlist_entry(person, club, 1, ROW.kind != 11);
            }
            offer.fn_008e5710();
        } else {
            if (AT(club, 0x53) != 0 && *(s32 *)AT(club, 0x53) == g_009cf300 && *(s8 *)(club + 0x64) == 3) {
                continue;
            }
            if (!g_00de1f54->fn_008d0040(club, person, 0)) {
                continue;
            }
            if (club_of(person) != 0 && is_managed_by_human(club_of(person), 0, 1, 0, 0) && !(*(u8 *)(BOOK->fn_004cf5a0(person) + 0x4e) & 2)) {
                continue;
            }
            if (g_00de1f54->fn_008cdc90(person, club) || g_00de1f54->fn_008c5e40(person, 0)) {
                continue;
            }
            s32 limit = random_below(REPUTATION / 10);
            if (random_below(ROW.money) <= limit) {
                limit = random_below(REPUTATION * 2);
                if (random_below(ROW.money) <= limit) {
                    continue;
                }
            }
            ROW.offer = offer_loan_for_player(person, club);
            if (ROW.offer > -1) {
                bought++;
            } else {
                update_shortlist_entry(person, club, 1, ROW.kind != 11);
            }
        }
    }
}
