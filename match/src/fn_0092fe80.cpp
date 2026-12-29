#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00417440 { u8 body[0x40]; fn_00417440(u32, s32); };
struct T {
    u32 fn_0092fff0(s32, s32);  // load_from_disk
};

struct fn_00412e40_00412ef0 { virtual ~fn_00412e40_00412ef0(); fn_00412e40_00412ef0(u32, u32, s32, u16, u16, s32, u32, u32); };
#pragma pack(push, 1)
struct fn_0092fe80_0092ff80 : fn_00412e40_00412ef0 { fn_0092fe80_0092ff80(u32, u32, u32, u32, u32, u32, s16, u32, u32, u32, u32); virtual ~fn_0092fe80_0092ff80(); virtual void fn_009301f0(); virtual void fn_005a53c0(); virtual void fn_00930880(); };
#pragma pack(pop)

fn_0092fe80_0092ff80::fn_0092fe80_0092ff80(u32 first_value, u32 second_value, u32 name_index, u32 value_a, u32 value_b, u32 competition_id, s16 year_span, u32 database, u32 award_kind, u32 load_file, u32 value)
    : fn_00412e40_00412ef0(first_value, second_value, (s32)name_index, (u16)value_a, (u16)value_b, (s32)competition_id, load_file, value)
{
    u32 *self = (u32 *)this;
    u32 *object;
    u32 saved_arg8 = *&database;
    *(u32 *)((u8 *)self + 0x1f) = 0u;
    *((u8 *)self + 0x1d) = *(u8 *)&year_span;
    *((u8 *)self + 0x1e) = *(u8 *)&award_kind;
    *(u32 *)((u8 *)self + 0x23) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x27) = 0xffffffffu;
    *((u8 *)self + 4) = 1u;
    if (load_file != 0u && ((T *)self)->fn_0092fff0((s32)saved_arg8, (s32)load_file) != 0u) {
        return;
    }
    if (database != 0u) {
        *(u32 *)((u8 *)self + 0x1f) = (u32)new fn_00417440(saved_arg8, 0);
    }
}
