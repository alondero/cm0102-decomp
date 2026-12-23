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
#endif
