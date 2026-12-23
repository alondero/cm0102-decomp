#include "match.h"
#include "classes.h"
void before() {}

void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
};

inline s32 after(const Date &a, const Date &b)
{
    if ((u16)a.year > (u16)b.year) return 1;
    if ((u16)a.year < (u16)b.year) return 0;
    return a.day > b.day;
}

inline s32 before(const Date &a, const Date &b)
{
    if ((u16)a.year < (u16)b.year) return 1;
    if ((u16)a.year > (u16)b.year) return 0;
    return a.day < b.day;
}

s32 fn_00540130(s32 a1, s32 a2)
{
    u8 local_7dc__0[2000];
    u8 local_fac__0[2000];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    Date o_frame_8;
    Date o_frame_0;
    v9 = *(s32 *)a1;
    v8 = *(s32 *)a2;
    if (v9 != 0) {
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10(v9 + 16);
    }
    if (v8 != 0) {
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10(v8 + 16);
    }
    if (after(o_frame_0, o_frame_8)) return -1;
    if (before(o_frame_0, o_frame_8)) return 1;
    v3 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    *(s8 *)&local_7dc__0 = 0;
    if (v3 != 0) {
        fn_0053dba0(v3, (u32)local_7dc__0, 2000, 4);
    }
    *(s8 *)&local_fac__0 = 0;
    if (v2 != 0) {
        fn_0053dba0(v2, (u32)local_fac__0, 2000, 4);
    }
    return fn_0090c1d0((u32)local_7dc__0, (u32)local_fac__0, 1, 0);
}
