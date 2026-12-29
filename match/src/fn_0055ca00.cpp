#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];

void Discipline::record_match_discipline(Preferences *fixture, char *match_record)
{
    RuleBook *rule_book;
    RuleBook *rule_book_2;
    RuleBook *rule_book_3;
    s32 value = *(s32 *)fixture;
    if (value > -1) {
        s32 value_2 = ((s32 *)*(s32 *)g_00adadfc)[value];
        if (value_2 != 0) {
            s8 value_3 = *(s8 *)(value_2 + 80);
            if (value_3 != -1) {
                rule_book_3 = (RuleBook *)((s32 *)*(s32 *)this)[value_3];
                if (rule_book_3 != 0) {
                    rule_book_3->record_fixture_discipline(fixture, match_record, 1, 1, 1);
                    return;
                }
            }
        }
    }
    if (((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)fixture->disliked_clubs[1]) != 0 || *(s32 *)fixture == g_009cf684) {
        s32 ambition = *(s32 *)&fixture->favourite_staff[0]->ambition;
        if (ambition != 0) {
            s32 value_4 = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)ambition];
            if (value_4 != 0) {
                s8 value_5 = *(s8 *)(value_4 + 80);
                if (value_5 != -1) {
                    rule_book_2 = (RuleBook *)((s32 *)*(s32 *)this)[value_5];
                    if (rule_book_2 != 0) {
                        rule_book_2->record_fixture_discipline(fixture, match_record, 1, 0, 0);
                    }
                }
            }
        }
        s32 ambition_2 = *(s32 *)&fixture->favourite_staff[1]->ambition;
        if (ambition_2 != 0) {
            s32 value_6 = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)ambition_2];
            if (value_6 != 0) {
                s8 value_7 = *(s8 *)(value_6 + 80);
                if (value_7 != -1) {
                    rule_book = (RuleBook *)((s32 *)*(s32 *)this)[value_7];
                    if (rule_book != 0) {
                        rule_book->record_fixture_discipline(fixture, match_record, 0, 1, 0);
                    }
                }
            }
        }
    }
}
