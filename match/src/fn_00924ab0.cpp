#include "game.h"
#pragma pack(push, 1)
struct E6 { s32 a; s8 b; s8 c; };
#pragma pack(pop)

u32 WelCup::setup_entrants()
{
    WelCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *other_club;
    Club *club;
    s32 count = 0;
    self->team_count = 32;
    s32 memory = allocate(192);
    self->field_a7 = memory;
    if (memory == 0) {
        REPORT_ERROR(wel_cup_source, 283);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i++, club += 1) {
        if (club->division != 0 && club->nation != 0 && club->division->id == WELSH_LOWER_DIVISION && club->nation->id == WALES && count < 14) {
            ((E6 *)self->field_a7)[count].a = (s32)club;
            { u8 *at = (u8 *)&self->field_a7; ((E6 *)*(s32 *)at)[count].b = 0; }
            ((E6 *)self->field_a7)[count].c = 0;
            count++;
        }
    }
    other_club = clubs;
    for (s16 j = 0; j < club_count; j++, other_club += 1) {
        if (other_club->division != 0 && other_club->division->id == WELSH_PREMIER_DIVISION && count < self->team_count) {
            ((E6 *)self->field_a7)[count].a = (s32)other_club;
            ((E6 *)self->field_a7)[count].b = 0;
            ((E6 *)self->field_a7)[count].c = 0;
            count++;
        }
    }
    return count == self->team_count;
}
