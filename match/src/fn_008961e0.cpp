#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void Tactics::free_all_tactics()
{
    s32 self = (s32)this;
    char *records;
    char *club_data;
    s32 formations = *(s32 *)(self + 1521);
    if (formations != 0) {
        fn_009462bb(formations, 0x18e3, *(s32 *)(formations - 4), (u32)do_nothing);
        delete_object(formations - 4);
        *(s32 *)(self + 1521) = 0;
        *(s32 *)(self + 1525) = 0;
    }
    s32 user_formations = *(s32 *)(self + 1529);
    if (user_formations != 0) {
        fn_009462bb(user_formations, 0x18e3, *(s32 *)(user_formations - 4), (u32)do_nothing);
        delete_object(user_formations - 4);
        *(s32 *)(self + 1529) = 0;
        *(s32 *)(self + 1533) = 0;
    }
    club_data = (char *)*(s32 *)(self + 1537);
    if (club_data != 0) {
        free_memory((s32)club_data);
        *(s32 *)(self + 1537) = 0;
        *(s32 *)(self + 1541) = 0;
    }
    records = (char *)*(s32 *)self;
    if (records != 0) {
        delete_object((s32)records);
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
    }
}
