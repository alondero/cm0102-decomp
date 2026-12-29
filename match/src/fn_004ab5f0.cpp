#include "match.h"

struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_dated_pair(s32);  // fn_00448170
    void fn_00448490(s32);  // copy_person_record
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
    u32 assign_record_book(s32);  // fn_004ab5f0
};

#pragma pack(push, 1)
template<int N> struct Gap { u8 x[N]; };
struct S0 { s32 m0; s8 m4; };
struct E00448110_31 { u8 x[31]; E00448110_31 &operator=(const E00448110_31 &o) { ((T *)this)->copy_match_record((s32)&o); return *this; } };
struct S107 { s32 m0; s32 m4; s16 m8; };
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)&o); return *this; } };
struct Q179 { E00448170_20 a; s32 b; };
struct Q203 { E00448170_20 a; s32 b; };
struct Q227 { E00448170_20 a; s32 b; };
struct Q251 { E00448170_20 a; s32 b; };
struct E00448490_24 { u8 x[24]; E00448490_24 &operator=(const E00448490_24 &o) { ((T *)this)->fn_00448490((s32)&o); return *this; } };
struct E004a1fb0_63 { u8 x[63]; E004a1fb0_63 &operator=(const E004a1fb0_63 &o) { ((T *)this)->copy_match_record_comp_stats((s32)&o); return *this; } };
struct R {
    S0 f0;
    s32 f5;
    s32 f9;
    s32 f13;
    s32 f17;
    s32 f21;
    s32 f25;
    s32 f29;
    s32 f33;
    s32 f37;
    E00448110_31 f41;
    s32 f72;
    E00448110_31 f76;
    S107 f107;
    E00448110_31 f117;
    E00448110_31 f148;
    Q179 f179;
    Q203 f203;
    Q227 f227;
    Q251 f251;
    s8 f275;
    E00448490_24 f276;
    s32 f300;
    s16 f304;
    s8 f306;
    E00448490_24 f307;
    E00448110_31 f331;
    s8 f362;
    E00448490_24 f363;
    s32 f387;
    s16 f391;
    s32 f393;
    E00448490_24 f397;
    s8 f421;
    s32 f422;
    s16 f426;
    s8 f428;
    E00448490_24 f429;
    s32 f453;
    s16 f457;
    s8 f459;
    s8 f460;
    E00448490_24 f461;
    s32 f485;
    s16 f489;
    E004a1fb0_63 f491;
    E004a1fb0_63 f554;
};
#pragma pack(pop)

u32 T::assign_record_book(s32 source)
{
    *(R *)this = *(R *)source;
    return (u32)this;
}
