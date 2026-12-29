#include "match.h"

extern "C" u8 g_00adadfc[];
struct Team;
s32 is_human_club(Team *);  // fn_0053b900

#pragma pack(push, 1)
struct Entry;
struct Comp {
    u8 pad00[105];
    s16 weight;
};
struct Team {
    u8 pad00[87];
    Comp *first;
    u8 pad5b[5];
    Comp *second;
    u8 pad64[28];
    s16 standing;
    u8 pad82[77];
    Entry *entry;
};
struct Result {
    s32 id;
    u8 pad04[16];
    Comp *comp;
    u8 pad18[4];
    Team *home;
    Team *away;
    u8 pad24[22];
    s8 state;
    u8 pad3b[8];
    s8 home_goals;
    s8 away_goals;
    u8 pad45[2];
    s8 home_extra;
    s8 away_extra;
};
struct Record {
    u8 pad00[142];
    s16 played;
    s16 won;
    s16 drawn;
    s16 lost;
    s32 scored;
    s32 conceded;
    u8 pad9e[24];
    s32 total;
    s32 other;
    s32 special;
    u8 padc2[8];
    s32 season;
    s32 own;
};
struct Side {
    s8 a;
    u8 pad01[7];
    s8 b;
    s8 c;
    s8 d;
    u8 pad0b[1562];
};
struct Ratings {
    u8 pad00[287];
    Side side[2];
    s32 weight(s32 i) { return side[i].a * 50 + side[i].c * 50 + (s8)(side[i].b - side[i].c) * 10 + side[i].d * 5; }
};
#pragma pack(pop)
struct T {
    s8 forward_to_match_stage(Result *, s32, s8 *);  // fn_0048e190
    void fn_00868830(Result *result, Ratings *ratings);
    Record *get_staff_record(Entry *, s32);  // fn_0086f5b0
};

void T::fn_00868830(Result *result, Ratings *ratings)
{
    Record *home = 0;
    Record *away = 0;
    s32 home_points = 0;
    s32 away_points = 0;
    if (result->state == 1)
        return;
    if (result->home->entry != 0)
        home = get_staff_record(result->home->entry, 1);
    if (result->away->entry != 0)
        away = get_staff_record(result->away->entry, 1);
    if (home != 0)
        home->played++;
    if (away != 0)
        away->played++;
    if (result->home_extra != -1) {
        if (home != 0) {
            home->scored += result->home_extra;
            home->conceded += result->away_extra;
        }
        if (away != 0) {
            away->scored += result->away_extra;
            away->conceded += result->home_extra;
        }
        if (result->home_extra > result->away_extra) {
            home_points = 900;
            if (home != 0)
                home->won++;
            if (away != 0)
                away->lost++;
        } else if (result->home_extra < result->away_extra) {
            away_points = 900;
            if (away != 0)
                away->won++;
            if (home != 0)
                home->lost++;
        } else {
            away_points = home_points = 300;
            if (home != 0)
                home->drawn++;
            if (away != 0)
                away->drawn++;
        }
    } else {
        if (home != 0) {
            home->scored += result->home_goals;
            home->conceded += result->away_goals;
        }
        if (away != 0) {
            away->scored += result->away_goals;
            away->conceded += result->home_goals;
        }
        if (result->home_goals > result->away_goals) {
            home_points = 900;
            if (home != 0)
                home->won++;
            if (away != 0)
                away->lost++;
        } else if (result->home_goals < result->away_goals) {
            away_points = 900;
            if (away != 0)
                away->won++;
            if (home != 0)
                home->lost++;
        } else {
            away_points = home_points = 300;
            if (home != 0)
                home->drawn++;
            if (away != 0)
                away->drawn++;
        }
    }
    if (home != 0) {
        s32 weight = ratings->weight(0);
        s8 unused;
        home_points = ((T **)*(s32 *)g_00adadfc)[result->id]->forward_to_match_stage(result, 0, &unused) * (result->away->standing / 500) * result->comp->weight * (weight + home_points) * 50 / 100000;
        home->total += home_points;
        home->season += home_points;
        if (result->comp == result->home->first || result->comp == result->home->second)
            home->own += home_points;
        if (is_human_club(result->home) != 0)
            home->special += home_points;
        else
            home->other += home_points;
    }
    if (away != 0) {
        s32 weight = ratings->weight(1);
        s8 unused;
        away_points = ((T **)*(s32 *)g_00adadfc)[result->id]->forward_to_match_stage(result, 1, &unused) * (result->home->standing / 500) * result->comp->weight * (weight + away_points) * 50 / 100000;
        away->total += away_points;
        away->season += away_points;
        if (result->comp == result->away->first || result->comp == result->away->second)
            away->own += away_points;
        if (is_human_club(result->away) != 0)
            away->special += home_points;
        else
            away->other += home_points;
    }
}
