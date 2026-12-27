#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0068d0d0(s32, s32);
    void fn_00795550(s32, s32, s32, s32, s32, s8);
};

/* A manager's note on a player, as the list of notes keeps it. */
#pragma pack(push, 1)
struct Note {
    s32 staff;
    s8 text[255];
    Date made;
    Date reminder;
    s8 reason;
};
#pragma pack(pop)

void T::fn_00795550(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6)
{
    s32 self = (s32)this;
    s32 v1;
    Note note;
    v1 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v1 >= 0 && v1 < 16) {
        note.staff = *(s32 *)a2;
        fn_009466d0((u32)note.text, a3, 255);
        note.text[254] = 0;
        ((T *)&note.made)->fn_00417c10(a5);
        note.reason = a6;
        ((T *)&note.reminder)->fn_00417c10(a4);
        ((T *)*(s32 *)(self + v1 * 8))->fn_0068d0d0((u32)&note, sizeof note);
    }
}
