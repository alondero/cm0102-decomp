#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c770(s32);
    void fn_0068d0d0(s32, s32);
    void fn_007953d0(s32, s32, s32, s8, s8);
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

void T::fn_007953d0(s32 a1, s32 a2, s32 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    Note note;
    v1 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v1 >= 0 && v1 < 16) {
        note.staff = *(s32 *)a2;
        fn_009466d0((u32)note.text, a3, 255);
        note.text[254] = 0;
        ((T *)&note.made)->fn_00417c10((u32)g_00ae2c90);
        note.reason = a5;
        switch (a4) {
        default:
            ((T *)&note.reminder)->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
            break;
        case 2:
            ((T *)&note.reminder)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(4)));
            break;
        case 1:
            ((T *)&note.reminder)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(1)));
            break;
        }
        ((T *)*(s32 *)(self + v1 * 8))->fn_0068d0d0((u32)&note, sizeof note);
    }
}
