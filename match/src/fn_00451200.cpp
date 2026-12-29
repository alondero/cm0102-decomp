#include "match.h"

struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_dated_pair(s32);  // fn_00448170
    void fn_00448490(s32);  // copy_person_record
    void copy_transfer_record(s32);  // fn_00448550
    u32 copy_all_records(s32);  // fn_00451200
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
};

#pragma pack(push, 1)
template<int N> struct Gap { u8 x[N]; };
struct S0 { s32 m0; s16 m4; s8 m6; };
struct S7 { s32 m0; s16 m4; s8 m6; };
struct E00448110_31 { u8 x[31]; E00448110_31 &operator=(const E00448110_31 &o) { ((T *)this)->copy_match_record((s32)&o); return *this; } };
struct S119 { s32 m0; s16 m4; };
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)&o); return *this; } };
struct E00448490_24 { u8 x[24]; E00448490_24 &operator=(const E00448490_24 &o) { ((T *)this)->fn_00448490((s32)&o); return *this; } };
struct E004a1fb0_63 { u8 x[63]; E004a1fb0_63 &operator=(const E004a1fb0_63 &o) { ((T *)this)->copy_match_record_comp_stats((s32)&o); return *this; } };
struct E00448550_41 { u8 x[41]; E00448550_41 &operator=(const E00448550_41 &o) { ((T *)this)->copy_transfer_record((s32)&o); return *this; } };
struct S869 { s32 m0; s16 m4; };
struct S875 { s32 m0; s16 m4; };
struct Q881 { E00448490_24 a; s16 b; };
struct R {
    S0 f0;
    S7 f7;
    s32 f14;
    E00448110_31 f18;
    s32 f49;
    E00448110_31 f53;
    s32 f84;
    E00448110_31 f88;
    S119 f119;
    E00448110_31 f125;
    E00448110_31 f156;
    E00448110_31 f187;
    E00448110_31 f218;
    E00448110_31 f249;
    E00448170_20 f280;
    E00448170_20 f300;
    E00448170_20 f320;
    E00448170_20 f340;
    s8 f360;
    E00448490_24 f361;
    s16 f385;
    s8 f387;
    E00448490_24 f388;
    s16 f412;
    s8 f414;
    E00448490_24 f415;
    E00448110_31 f439;
    s8 f470;
    E00448490_24 f471;
    s16 f495;
    s32 f497;
    E00448490_24 f501;
    s8 f525;
    s16 f526;
    s8 f528;
    E00448490_24 f529;
    s16 f553;
    s8 f555;
    s8 f556;
    E00448490_24 f557;
    s16 f581;
    s16 f583;
    E00448490_24 f585;
    s16 f609;
    E00448490_24 f611;
    E004a1fb0_63 f635;
    E004a1fb0_63 f698;
    s16 f761;
    E00448490_24 f763;
    E00448550_41 f787;
    E00448550_41 f828;
    S869 f869;
    S875 f875;
    Q881 f881;
};
#pragma pack(pop)

u32 T::copy_all_records(s32 source)
{
    *(R *)this = *(R *)source;
    return (u32)this;
}
