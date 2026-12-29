#include "game.h"
extern "C" u8 g_00ae2a38[];
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 TransferManager::pay_bonus_clause(Person *person, s32 count, s32 kind, TransferOffer *offer)
{
    s32 values[4];
    Finance2 *payer;
    s32 clause;
    Finance2 *receiver;
    Club *seller;
    Club *club;
    if (club_of(person) != 0) {
        values[0] = *(s32 *)person;
        if ((s8)kind == 5) {
            clause = here::fn_00946464((u32)values, (s32)this->bonus_clauses, this->bonus_clause_count, 13, (u32)compare_person_ids);
        } else {
            clause = here::fn_00946464((u32)values, (s32)this->appearance_clauses, this->appearance_clause_count, 13, (u32)compare_person_ids);
        }
        if (clause != 0 && (*(s8 *)(clause + 8) == count || count == -1) && count > 0) {
            post_clause_payment_news(clause, count, kind, offer);
            receiver = (Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(&clubs[*(s32 *)(clause + 9)]);
            club = club_of(person);
            payer = (Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club);
            seller = club_of(person);
            club_records->add_transfer_totals(*(s32 *)(clause + 4), seller, &clubs[*(s32 *)(clause + 9)]);
            receiver->add_large_income(*(s32 *)(clause + 4));
            payer->add_large_expense(*(s32 *)(clause + 4));
            return 1;
        }
    }
    return 0;
}
