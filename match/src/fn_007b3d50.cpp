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
extern "C" u8 report_list[];  // g_00b74438
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 allocate_object(s32);  // fn_00944cf1
#pragma pack(push, 1)
struct Big;
struct Reg { void fn_0068d0d0(s32, s16); void fn_0068d0d0(Big *, s16); void fn_0068d1f0(s32); };
struct Rec { s32 v; u8 pad[414]; };
struct Big {
    s32 id; Rec r[50];
    Big(s32 a) { id = a; for (s32 i = 0; i < 50; i++) { r[i].v = -1; } ((Reg *)report_list)->fn_0068d0d0((s32)this, 4); }
    ~Big() { ((Reg *)report_list)->fn_0068d1f0((s32)this); }
};
#pragma pack(pop)
struct T {
    u8 pad0[368]; Big *item; u8 pad1[28]; s32 key;
    void fn_0068d0d0(s32, s16);  // append_item
    void fn_0068d1f0(s32);  // remove_matching_item
    void set_report_club(s32);  // fn_007b3d50
};

void T::set_report_club(s32 club_index)
{
    if (item != 0 && club_index != key) {
        delete item;
        item = 0;
    }
    key = club_index;
    if (club_index > -1 && item == 0) {
        item = new Big(key);
    }
}
