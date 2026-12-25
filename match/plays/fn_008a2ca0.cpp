#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_00453c10();
void fn_006ebd60();
struct T {
    void fn_008a2ca0();
};

void T::fn_008a2ca0()
{
    s32 self = (s32)this;
    u8 frame[4];
    fn_009462bb(self + 0x9f73, 446, 20, (u32)fn_006ebd60);
    fn_009462bb(self + 0x6354, 446, 20, (u32)fn_006ebd60);
    fn_009462bb(self + 0x2735, 446, 20, (u32)fn_006ebd60);
    fn_009462bb(self + 311, 1573, 2, (u32)fn_00453c10);
}
