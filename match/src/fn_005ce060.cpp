#include "game.h"
struct T {
    u32 run_fixture_day();  // fn_005aaf00
};
extern "C" u8 g_00adadfc[];
SLOT(5, V14_0, u32, (u32, s32));

u32 update_all_competitions(s8 flag)
{
    char *table;
    u32 (__fastcall *method)(u32, u32, s32);
    FixMan *receiver_1;
    u32 count = *(u32 *)&competition_count;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            table = (char *)*(u32 *)g_00adadfc;
            u32 receiver = ((u32 *)table)[index];
            if (receiver != 0) {
                u32 vtable = *(u32 *)receiver;
                method = (u32 (__fastcall *)(u32, u32, s32))*(u32 *)(vtable + 0x14u);
                ((V14_0 *)receiver)->call((u32)&game_date, (s32)flag);
            }
            count = *(u32 *)&competition_count;
            index += 1u;
        } while ((s32)index < (s32)count);
    }
    if (flag != 0) {
        receiver_1 = fixture_manager;
        return ((T *)receiver_1)->run_fixture_day();
    }
    return count;
}
