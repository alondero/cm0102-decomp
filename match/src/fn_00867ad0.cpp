#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(38, V98_0, s32, ());
SLOT(39, V9c_1, s32, ());

u32 is_clause_allowed(Person *person, Club *club, s8 clause)
{
    Competition *division;
    s32 competition = 0;
    division = club->division;
    if (division != 0) {
        s32 r = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)division];
        if (r != 0) competition = r;
    }
    switch (clause) {
    case 0:
        if (competition == 0 || ((V98_0 *)competition)->call() == 0) {
            return 0;
        }
        break;
    case 1:
        break;
    case 3:
        if (competition != 0 && ((V9c_1 *)competition)->call() != 0) {
            return 1;
        }
        return 0;
    case 4:
        return *(s8 *)&person->year_of_birth > 31;
    default:
        return 0;
    }
    return 1;
    return 0;
}
