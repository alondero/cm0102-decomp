#include "match.h"
#include "classes.h"

/* Tells a club's manager in a message of 23 values about a person of the club, as one of the staff sees them. */
#pragma pack(push, 1)
struct Note {
    s32 kind;
    u8 rest[0xdc];
    void fn_00785790(s32 index, s32 value);
};
struct T {
    s8 fn_0048af30(s32);
    void fn_0048aff0(s32, s32, s16 *, s16 *);
    void fn_00487c70(s32, s32);
};
struct Days { s32 fn_0054cdb0(s32, s32); };
struct Lists { s32 fn_008cca10(s32, s32); };
struct Marks { u8 fn_00418f60(s32, s32); };
struct Post { void fn_007861e0(s32, s32); };
#pragma pack(pop)
extern "C" u8 g_00ae2c90[];
extern "C" Lists *g_00de1f54;
extern "C" Marks *g_00ad9c6c;
extern "C" Post *g_00b7431c;
void fn_007bd9d0(s32, s32, s16 *, s16 *);
s32 fn_00546ab0(s32, s32);
s32 fn_005470d0(s32, s32);
s16 fn_005b7d20(s32);
#define AT(p, n) (*(s32 *)((p) + (n)))
#define SET(n, v) ((Note *)&message)->fn_00785790(n, v)

void T::fn_00487c70(s32 staff, s32 person)
{
    s16 value_a, value_b, value_c, value_d;
    if (staff == 0 || AT(staff, 0x39) == 0 || person == 0 || AT(person, 0x39) == 0) {
        return;
    }
    s32 days = ((Days *)g_00ae2c90)->fn_0054cdb0(AT(person, 0x3e), AT(person, 0x42));
    s32 grade = 21 - *(s8 *)(person + 0x56);
    s8 length;
    if (days > 1000 && *(s8 *)(person + 0x59) > 10) {
        length = 1;
    } else {
        length = days >= grade * 5 + 90 ? 4 : 2;
    }
    s8 view = fn_0048af30(person);
    fn_0048aff0(staff, person, &value_a, &value_b);
    fn_007bd9d0(person, staff, &value_c, &value_d);
    Message message(0x1391, 0);
    SET(0, AT(staff, 0));
    SET(1, AT(AT(staff, 4), 0x33));
    SET(2, AT(AT(staff, 8), 0x33));
    SET(3, AT(AT(staff, 12), 0x33));
    SET(4, AT(person, 0));
    SET(5, AT(AT(person, 4), 0x33));
    SET(6, AT(AT(person, 8), 0x33));
    SET(7, AT(AT(person, 12), 0x33));
    SET(8, length);
    SET(9, view);
    SET(10, value_a);
    SET(11, value_b);
    SET(12, value_c);
    SET(13, value_d);
    SET(14, fn_00546ab0(person, AT(staff, 0x39)));
    SET(15, fn_005470d0(person, AT(staff, 0x39)));
    SET(16, fn_005b7d20(AT(person, 0x61)));
    SET(17, *(s8 *)(person + 0x18));
    SET(18, *(s16 *)(AT(person, 0x39) + 0x80));
    SET(19, AT(AT(staff, 0x39), 0));
    SET(20, g_00de1f54->fn_008cca10(person, 0) != 0);
    SET(21, g_00ad9c6c->fn_00418f60(person, 0) != 0);
    SET(22, AT(person, 0x69) != 0);
    g_00b7431c->fn_007861e0((s32)&message, AT(staff, 0x39));
}
