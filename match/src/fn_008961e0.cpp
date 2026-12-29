#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void Tactics::free_all_tactics()
{
    Tactics *self = this;
    char *records;
    char *club_data;
    s32 formations = self->field_5f1;
    if (formations != 0) {
        fn_009462bb(formations, 0x18e3, *(s32 *)(formations - 4), (u32)do_nothing);
        delete_object(formations - 4);
        self->field_5f1 = 0;
        self->field_5f5 = 0;
    }
    s32 user_formations = self->field_5f9;
    if (user_formations != 0) {
        fn_009462bb(user_formations, 0x18e3, *(s32 *)(user_formations - 4), (u32)do_nothing);
        delete_object(user_formations - 4);
        self->field_5f9 = 0;
        self->user_formation_count = 0;
    }
    club_data = self->club_tactics;
    if (club_data != 0) {
        free_memory((s32)club_data);
        self->club_tactics = 0;
        self->field_605 = 0;
    }
    records = self->field_0;
    if (records != 0) {
        delete_object((s32)records);
        self->field_0 = 0;
        self->field_4 = 0;
    }
}
