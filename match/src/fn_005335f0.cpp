#include "game.h"
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
};

u8 *Database::copy_person_record(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 scratch[2];
    u32 source_2 = *(u32 *)source;
    *(u32 *)self = source_2;
    source_2 = *(u32 *)(source + 4);
    *(u32 *)(self + 4) = source_2;
    source_2 = *(u32 *)(source + 8);
    *(u32 *)(self + 8) = source_2;
    source_2 = *(u32 *)(source + 12);
    *(u32 *)(self + 12) = source_2;
    ((T *)(self + 16))->copy_date(scratch, (u16 *)(source + 16));
    u16 value = *(u16 *)(source + 24);
    *(u16 *)(self + 24) = value;
    source_2 = *(u32 *)(source + 26);
    *(u32 *)(self + 26) = source_2;
    source_2 = *(u32 *)(source + 30);
    *(u32 *)(self + 30) = source_2;
    u8 source_3 = source[0x22];
    self[0x22] = source_3;
    source_3 = source[0x23];
    self[0x23] = source_3;
    source_2 = *(u32 *)(source + 36);
    *(u32 *)(self + 36) = source_2;
    source_3 = source[0x28];
    self[0x28] = source_3;
    ((T *)(self + 41))->copy_date(scratch, (u16 *)(source + 41));
    ((T *)(self + 49))->copy_date(scratch, (u16 *)(source + 49));
    source_2 = *(u32 *)(source + 57);
    *(u32 *)(self + 57) = source_2;
    source_3 = source[0x3d];
    self[0x3d] = source_3;
    ((T *)(self + 62))->copy_date(scratch, (u16 *)(source + 62));
    ((T *)(self + 70))->copy_date(scratch, (u16 *)(source + 70));
    source_2 = *(u32 *)(source + 78);
    *(u32 *)(self + 78) = source_2;
    source_2 = *(u32 *)(source + 82);
    *(u32 *)(self + 82) = source_2;
    source_3 = source[0x56];
    self[0x56] = source_3;
    source_3 = source[0x57];
    self[0x57] = source_3;
    source_3 = source[0x58];
    self[0x58] = source_3;
    source_3 = source[0x59];
    self[0x59] = source_3;
    source_3 = source[0x5a];
    self[0x5a] = source_3;
    source_3 = source[0x5b];
    self[0x5b] = source_3;
    source_3 = source[0x5c];
    self[0x5c] = source_3;
    source_3 = source[0x5d];
    self[0x5d] = source_3;
    source_3 = source[0x5e];
    self[0x5e] = source_3;
    source_3 = source[0x5f];
    self[0x5f] = source_3;
    source_3 = source[0x60];
    self[0x60] = source_3;
    source_2 = *(u32 *)(source + 97);
    *(u32 *)(self + 97) = source_2;
    source_2 = *(u32 *)(source + 101);
    *(u32 *)(self + 101) = source_2;
    source_2 = *(u32 *)(source + 105);
    *(u32 *)(self + 105) = source_2;
    self[0x6d] = source[0x6d];
    return self;
}
