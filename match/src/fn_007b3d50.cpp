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
extern "C" u8 g_00b74438[];
extern "C" void fn_00944c94(s32);
extern "C" s32 fn_00944cf1(s32);
#pragma pack(push, 1)
struct Big;
struct Reg { void fn_0068d0d0(s32, s16); void fn_0068d0d0(Big *, s16); void fn_0068d1f0(s32); };
struct Rec { s32 v; u8 pad[414]; };
struct Big {
    s32 id; Rec r[50];
    Big(s32 a) { id = a; for (s32 i = 0; i < 50; i++) { r[i].v = -1; } ((Reg *)g_00b74438)->fn_0068d0d0((s32)this, 4); }
    ~Big() { ((Reg *)g_00b74438)->fn_0068d1f0((s32)this); }
};
#pragma pack(pop)
struct T {
    u8 pad0[368]; Big *item; u8 pad1[28]; s32 key;
    void fn_0068d0d0(s32, s16);
    void fn_0068d1f0(s32);
    void fn_007b3d50(s32);
};

void T::fn_007b3d50(s32 a1)
{
    if (item != 0 && a1 != key) {
        delete item;
        item = 0;
    }
    key = a1;
    if (a1 > -1 && item == 0) {
        item = new Big(key);
    }
}
