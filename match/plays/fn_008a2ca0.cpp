#include "game.h"
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_00453c10();
namespace here {
    void fn_006ebd60();
}

void TacticsScreens::destroy_contents()
{
    u8 frame[4];
    fn_009462bb((s32)this + 0x9f73, 446, 20, (u32)here::fn_006ebd60);
    fn_009462bb((s32)this + 0x6354, 446, 20, (u32)here::fn_006ebd60);
    fn_009462bb((s32)this + 0x2735, 446, 20, (u32)here::fn_006ebd60);
    fn_009462bb((s32)this + 311, 1573, 2, (u32)fn_00453c10);
}
