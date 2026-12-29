#ifndef MATCH_H
#define MATCH_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned __int64 u64;
typedef signed __int64 s64;

/* Which of two dates comes later or earlier: inline functions of the game. A year compares without a sign. */
struct DayOfYear {
    s16 day;
    u16 year;
};
inline s32 date_later(u32 a, u32 b) {
    const DayOfYear *x = (const DayOfYear *)a, *y = (const DayOfYear *)b;
    if (x->year > y->year) return 1;
    if (x->year < y->year) return 0;
    return x->day > y->day;
}
inline s32 date_earlier(u32 a, u32 b) {
    const DayOfYear *x = (const DayOfYear *)a, *y = (const DayOfYear *)b;
    if (x->year < y->year) return 1;
    if (x->year > y->year) return 0;
    return x->day < y->day;
}

/* The names below are ours. The club of a person, or 0: an inline function of the game. It keeps the entry it found in a global. The second
   form gives 0 as well when the low six bits at +0x35 are 5, the third only says whether they are. */
#ifndef GAME_H               /* game.h has them with the types of the game */
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
struct Entries {
    s32 fn_004cf5a0(s32);
};
#define FOUND (*(s32 *)g_00ae1080)
#define CLUB (*(s32 *)g_00ae23b4 + *(s32 *)(FOUND + 4) * 581)
inline s32 club_of(s32 person) {
    return (FOUND = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0(person)) != 0 ? CLUB : 0;
}
inline s32 club_unless_5(s32 person) {
    return (FOUND = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0(person)) != 0 && (*(u8 *)(FOUND + 0x35) & 0x3f) != 5 ? CLUB : 0;
}
inline s32 club_is_5(s32 person) {
    return (FOUND = ((Entries *)*(s32 *)g_00ae1050)->fn_004cf5a0(person)) != 0 ? (*(u8 *)(FOUND + 0x35) & 0x3f) == 5 : 0;
}
#undef FOUND
#undef CLUB
#endif

/* Inline members of the object at 00b74450: a field of the row with that id in the present table, or 0 for id -1, and
   the first field with a value of the object in place of 0. The value is gathered in a variable that holds 0 before;
   assigned directly, the compiler passes the known 0 on and gives other code. */
#define ROW(at) (*(s32 *)(*(s32 *)(object + 0x7fc + *(s16 *)(object + 0x382a) * 768) + id * 396 + (at)))
inline s32 row_first(u32 object, s16 id) { return id != -1 ? ROW(0xba966) : 0; }
inline s32 row_second(u32 object, s16 id) { return id != -1 ? ROW(0xba9a6) : 0; }
inline s16 row_first_or_usual(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}
#undef ROW
#endif
