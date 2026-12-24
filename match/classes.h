/* The game's small classes. The names are ours; each member's address is in classes.tsv.
   An inline empty destructor leaves no code in the function, only an entry in its cleanup code (005a53c0). */
#ifndef CLASSES_H
#define CLASSES_H
#pragma pack(push, 1)
struct Date {
    s16 day, year;
    s32 leap;
    Date();
    Date fn_00417c10(const Date &other);
    Date(s16 day, s16 year);
    Date(s16 day, s8 month, s16 year, s16 weekday);
    ~Date() {}
};
inline s32 operator==(const Date &a, const Date &b) { return a.year == b.year && a.day == b.day; }
inline s16 year_of(const Date *d) { return d->year; }
struct Money {
    s32 pounds;
    Money() {}
    Money(s32 value) { pounds = value; }
    ~Money() {}
};
struct Message {
    s32 kind;
    u8 rest[0xdc];
    Message(s32 kind, u8 flag);
    ~Message() {}
};
struct List {
    u8 rest[14];
    List();
    ~List();
};
struct Text {
    u32 text, parts;
    Text(u32 text);
    ~Text();
};
struct Search {
    u8 rest[0x4f];
    Search();
    ~Search() {}
};
struct News {                       /* no constructor of its own: each use sets count, f2, f1 and the date */
    u8 count, f1;
    s16 f2;
    Date date;
    s8 kind, fd, fe, ff;
    u8 reason;
    s16 amount;
    u8 b0 : 1, b1 : 1, b2 : 1;
};
#pragma pack(pop)

#ifdef GAME_NETWORK
/* The game's packet buffer, whose inline methods are in its network.h. Each error report carries the line of the method,
   so a method is named after that line. A method the compiler did not copy in is called under its own address. Define
   GAME_NETWORK before including, after match.h. */
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

#define PACKET_WRITE(line, type)                                                                                      \
    __forceinline void w##line(type v) {                                                                              \
        if ((u32)(n + sizeof(type)) > size) {                                                                         \
            u8 file_name[256];                                                                                        \
            u8 file_type[256];                                                                                        \
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);                                       \
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, line);                 \
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);                                                         \
            *(s32 *)g_00b67a34 = 0;                                                                                   \
        } else {                                                                                                      \
            *(type *)(p + n) = v;                                                                                     \
            n += sizeof(type);                                                                                        \
        }                                                                                                             \
    }

extern "C" s32 *memcpy(s32 *, s32 *, u32);

struct Packet {
    u8 *p;
    s32 n;
    u32 size;
    PACKET_WRITE(133, s8)
    PACKET_WRITE(134, s16)
    PACKET_WRITE(136, s32)
    PACKET_WRITE(137, s32)
    PACKET_WRITE(138, s8)
    PACKET_WRITE(139, s16)
    PACKET_WRITE(141, s32)
    PACKET_WRITE(143, s8)
    PACKET_WRITE(144, s16)
    void put(const void *s, u32 len) {
        memcpy((s32 *)(p + n), (s32 *)s, len);
        n += len;
    }
};
#undef PACKET_WRITE
#endif

#ifdef GAME_DAY
/* A date whose constructor the compiler copied in: a static one is built where it is first needed.
   Define GAME_DAY before including. */
inline s32 leap_year(s16 v)
{
    s32 y = (u16)v;
    return y % 2 != 1 && y % 4 == 0 && (y % 100 != 0 || y % 400 == 0);
}
struct Day {
    s16 day, year;
    s32 leap;
    Day(s16 d, s16 y) { day = d; year = y; leap = leap_year(y); }
    ~Day() {}
    Day fn_00417c10(const Day &other) throw();
    Day fn_0054c5b0(s32 n) throw();
};
#endif

#endif
