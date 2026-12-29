#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
extern "C" s32 person_count;  // g_00ae2364
#pragma pack(push, 1)
struct Person_ { u8 rest[79]; };
struct Flags_ { u8 pad[11]; u8 low : 6; u8 on : 1; };
struct Type_ { u8 pad[0x50]; s8 kind; };
struct Sub_ { u8 pad[0x57]; s32 d57; };
struct Club_ { s32 id; u8 pad[0x35]; Sub_ *p39; };
struct Item_ { s32 id; u8 pad[0x10]; s32 d14; s32 d18; s32 d1c; s32 d20; };
#pragma pack(pop)
extern "C" Type_ **g_00adadfc;
extern "C" u8 *person_contract_index;  // g_00ae2d0c
struct Today_ : Date { Today_(const Date &d) : Date(d) {} Date fn_0054c5b0(s16 n); };
struct Check_ { s32 fn_005c6710(s32); };
extern "C" Check_ *g_00ae2c74;
struct Log_ { void fn_007570b0(Club_ *, void *, Item_ *); };
extern "C" Log_ *g_00b6b7c8;
void add_club_disliked_person(s32, Club_ *, s32);  // fn_00547940
struct T {
    void add_ban(s32, News *);  // fn_00556940
    s32 check_player_suspended(Club_ *, s32, s32, s32);  // fn_0055d270
    void unused_();
};
extern "C" T *g_00ae28f0;

void fn_007daf50(Club_ *person, void *club, Item_ *offence)
{
    News news;
    if (person && person->p39 && person->p39->d57 && club && offence && offence->id >= 0 && !g_00ae2c74->fn_005c6710(offence->d14)
        && person->id < person_count && g_00adadfc[offence->id] && (person_contract_index[person->id * 79 + 11] & 0x40)) {
        news.count = 1;
        news.f2 = -1;
        news.f1 = 0;
        news.date.fn_00417c10(((Today_ *)&game_date)->fn_0054c5b0(14));
        news.b1 = 0;
        news.reason = 5;
        news.amount = 1;
        news.kind = g_00adadfc[offence->id]->kind;
        news.fd = -1;
        news.fe = -1;
        news.ff = -1;
        if (g_00ae28f0->check_player_suspended(person, offence->d14, 1, 0)) {
            news.b0 = 1;
        } else {
            news.b0 = 0;
        }
        news.b1 = 0;
        g_00b6b7c8->fn_007570b0(person, club, offence);
        g_00ae28f0->add_ban(person->id, &news);
        add_club_disliked_person(offence->d1c == (s32)club ? offence->d20 : offence->d1c, person, 1);
    }
}
