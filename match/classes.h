/* The game's small classes. The names are ours; each member's address is in classes.tsv.
   An inline empty destructor leaves no code in the function, only an entry in its cleanup code (005a53c0). */
#ifndef CLASSES_H
#define CLASSES_H
#ifndef DATE_METHODS
#define DATE_METHODS
#endif
#pragma pack(push, 1)
struct Date {
    s16 day, year;
    s32 leap;
    Date();
    Date copy_date(const Date &other);
    Date(s16 day, s16 year);
    Date(s16 day, s8 month, s16 year, s16 weekday);
    ~Date() {}
    DATE_METHODS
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
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 scrman_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);
s32 version_text();
extern "C" void print_to_text(s32, s32, ...);
extern "C" void split_path(s32, s32, s32, s32, s32);

#define PACKET_WRITE(line, type)                                                                                      \
    __forceinline void w##line(type v) {                                                                              \
        if ((u32)(n + sizeof(type)) > size) {                                                                         \
            u8 file_name[256];                                                                                        \
            u8 file_type[256];                                                                                        \
            split_path((u32)scrman_source, 0, 0, (s32)file_name, (s32)file_type);                                       \
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, line);                 \
            show_message((u32)error_title, (u32)message_text, 0);                                                         \
            *(s32 *)left_button_down = 0;                                                                                   \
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
    Day copy_date(const Day &other) throw();
    Day add_days_to_date(s32 n) throw();
};
#endif

#endif

#if defined(INLINE_007DA070) && !defined(INLINE_007DA070_DONE)
#define INLINE_007DA070_DONE
__forceinline s32 pad_007da070(s32 a1, u32 a2)
{
    u32 v1;
    if (a1 == 0 || a2 < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)printouts_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1600);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    v1 = strlen((s8 *)a1);
    if (v1 < a2) {
        do {
            *(s8 *)(v1 + a1) = 32;
            v1 = v1 + 1;
            *(s8 *)(v1 + a1) = 0;
        } while (v1 < a2);
        return a1;
    }
    *(s8 *)(a1 + a2) = 0;
    return a1;
}
#endif

#if defined(INLINE_0086D800) && !defined(INLINE_0086D800_DONE)
#define INLINE_0086D800_DONE
__forceinline void add_0086d800(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4112);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return;
    }
    ((T *)*(s32 *)self)->append_file_record(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}
#endif

#if defined(INLINE_005C74D0) && !defined(INLINE_005C74D0_DONE)
#define INLINE_005C74D0_DONE
__forceinline s32 kind_005c74d0(s8 a1)
{
    switch (a1) {
    case 1:
    case 10:
        return 2;
    case 2:
        return 3;
    default: {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        break;
    }
    case 0:
    case 3:
    case 4:
    case 11:
        break;
    }
    return 1;
}
#endif

#if defined(INLINE_0053B900) && !defined(INLINE_0053B900_DONE)
#define INLINE_0053B900_DONE
__forceinline s32 fn_0053b900_inline(s32 a1)
{
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x349f);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    return *(s32 *)a1 >= *(s32 *)club_count - *(s32 *)nation_count * 2;
}
#endif

#if defined(INLINE_005A0590) && !defined(INLINE_005A0590_DONE)
#define INLINE_005A0590_DONE
__forceinline s32 row_005a0590(const u8 *self, s32 a1)
{
    s32 local_204;
    s32 v1;
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)finance_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x20b5);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    v1 = get_linked_club(a1, (u32)&local_204, 1);
    if (v1 != 0 && *&local_204 == 0) {
        a1 = v1;
    }
    return *(s32 *)a1 * 359 + *(s32 *)self;
}
#endif

#if defined(INLINE_004A2E10) && !defined(INLINE_004A2E10_DONE)
#define INLINE_004A2E10_DONE
__forceinline float value_004a2e10(T *self, s32 a1, s32 a2)
{
    s32 v1;
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2274);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        v1 = self->find_club_record(a1);
        if (v1 != 0) {
            return self->get_club_record_stat(v1, a2);
        }
    }
    return 0.0f;
}
#endif

#if defined(INLINE_00669A10) && !defined(INLINE_00669A10_DONE)
#define INLINE_00669A10_DONE
__forceinline u32 fn_00669a10_inline(s32 a1)
{
    s32 v1;
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)key_nation_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 983);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    v1 = *(s32 *)a1;
    if (v1 != *(s32 *)FIFA_WORLD_CUP && v1 != *(s32 *)WORLD_CUP_AFRICAN_QUALIFYING_SECTION && v1 != *(s32 *)WORLD_CUP_ASIAN_QUALIFYING_SECTION && v1 != *(s32 *)WORLD_CUP_CONCACAF_QUALIFYING_SECTION && v1 != *(s32 *)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && v1 != *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION && v1 != *(s32 *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION) {
        return 0;
    }
    return 1;
}
#endif

#if defined(INLINE_0048D200) && !defined(INLINE_0048D200_DONE)
#define INLINE_0048D200_DONE
__forceinline s32 item_0048d200(const u8 *self, s32 a1)
{
    if (a1 >= -1 && a1 <= *(s32 *)(self + 48)) {
        return a1 == -1 ? (s32)self : *(s32 *)(*(s32 *)(self + 12) + a1 * 4);
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)comp_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 878);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
    return 0;
}
#endif

#if defined(INLINE_00838C60) && !defined(INLINE_00838C60_DONE)
#define INLINE_00838C60_DONE
__forceinline s32 free_00838c60()
{
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = *(s32 *)persons;
    if (v2 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)setup_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 14771);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    v3 = 0;
    v1 = v2 + *(s32 *)person_count * 110 - 110;
    while (v3 < 16) {
        if (*(s8 *)(v1 + 95) == 0) {
            return v1;
        }
        v3 = v3 + 1;
        v1 = v1 - 110;
    }
    return 0;
}
#endif

#if defined(INLINE_009037B0) && !defined(INLINE_009037B0_DONE)
#define INLINE_009037B0_DONE
__forceinline void add_009037b0(u8 *self, s32 a1)
{
    s8 v1;
    s32 v2;
    if (*(s32 *)(self + 1083) == 0) {
        *(s8 *)(self + 1087) = 0;
        v2 = allocate(120);
        *(s32 *)(self + 1083) = v2;
        if (v2 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)uefa_seeding_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 249);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
            return;
        }
    }
    v1 = *(s8 *)(self + 1087);
    if (v1 < 30) {
        *(s32 *)(*(s32 *)(self + 1083) + v1 * 4) = *(s32 *)a1;
        *(s8 *)(self + 1087) += 1;
    }
}
#endif

#if defined(INLINE_008B3930) && !defined(INLINE_008B3930_DONE)
#define INLINE_008B3930_DONE
__forceinline u32 row_008b3930(const u8 *self, s32 a1, s8 a2)
{
    s32 v1;
    v1 = *(s32 *)person_count - *(s32 *)a1 - 1;
    if (v1 >= 0 && v1 < 16) {
        if (a2 < 0 || a2 >= 10) {
            a2 = 1;
        }
        return a2 * 155 + v1 * 1550 + (u32)self + 1085;
    }
    u8 file_name[256];
    u8 file_type[256];
    split_path((u32)training_manager_source, 0, 0, (s32)file_name, (s32)file_type);
    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1679);
    show_message((u32)error_title, (u32)message_text, 0);
    *(s32 *)left_button_down = 0;
    return 0;
}
#endif

#if defined(INLINE_0086_102C) && !defined(INLINE_0086_102C_DONE)
#define INLINE_0086_102C_DONE
__forceinline void add_0086_102c(const u8 *self, const s32 *a1, void *date)
{
    if (date == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)staff_records_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4140);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        ((T *)*(s32 *)(self + 4))->append_file_record(*(s32 *)(self + 16) + *a1 * 8, *(s32 *)(self + 16) + *a1 * 8 + 4, (u32)date);
    }
}
#endif

#if defined(DATE_ORDER) && !defined(DATE_ORDER_DONE)
#define DATE_ORDER_DONE
/* The first date is compared from a copy of its two words; a year compares without a sign (005a9ba0, 00830520). */
struct DateWords { u32 at[2]; };
inline s32 operator<(const Date &x, const Date &b)
{
    DateWords words = *(const DateWords *)&x;
    Date &a = *(Date *)&words;
    if ((u16)a.year < (u16)b.year) return 1;
    if ((u16)a.year > (u16)b.year) return 0;
    return a.day < b.day;
}
inline s32 operator>(const Date &x, const Date &b)
{
    DateWords words = *(const DateWords *)&x;
    Date &a = *(Date *)&words;
    if ((u16)a.year > (u16)b.year) return 1;
    if ((u16)a.year < (u16)b.year) return 0;
    return a.day > b.day;
}
#endif
