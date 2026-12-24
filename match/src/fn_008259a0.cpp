#include "match.h"

extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd6bde[];
void fn_00827d50();
extern "C" void fn_00944c94(s32);
struct T {
    s16 fn_00468b10(s32);
    s32 fn_00468b90(s32);
    s32 fn_004739a0(s32);
    void fn_005d7b70();
    void fn_005d7bc0();
    void fn_005d7c60(s32);
    void fn_005d8020(s32);
    void fn_005d8270(s32);
    void fn_005d83e0(s32);
    void fn_005d8480();
    void fn_005d8b50(s32);
    s32 fn_007ff010(s32);
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen g_00b74450;
s32 fn_008259a0(s32 a1)
{
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    v1 = ((T *)(u32)&g_00b74450)->fn_007ff010(0);
    v13 = ((T *)(u32)&g_00b74450)->fn_007ff010(1);
    v22 = g_00b74450.row_first_or_usual((s16)a1);
    if (v22 == 39) {
        ((T *)v1)->fn_005d7bc0();
        return -11;
    }
    v20 = g_00b74450.row_first_or_usual((s16)a1);
    if (v20 == 40) {
        ((T *)*(s32 *)g_00ae3138)->fn_005d8480();
        if (v1 != 0) {
            ((T *)v1)->fn_005d7b70();
            fn_00944c94(v1);
            return -9;
        }
    } else {
        v18 = g_00b74450.row_first_or_usual((s16)a1);
        if (v18 == 41) {
            ((T *)v1)->fn_005d8480();
            if (v1 != 0) {
                ((T *)v1)->fn_005d7b70();
                fn_00944c94(v1);
            }
        } else {
            v15 = g_00b74450.row_first_or_usual((s16)a1);
            if (v15 == 42) {
                v14 = g_00b74450.row_second((s16)a1);
                ((T *)v1)->fn_005d8020(v14);
                if ((v13 == 0 || v13 == 1) && *(s32 *)g_00ae23a8 != 0) {
                    fn_00827d50();
                }
                return -11;
            }
            v11 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
            if ((v11 != 0 ? v11 : *(s16 *)g_00dd6bde) == 61) {
                v10 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_004739a0(a1);
                ((T *)v1)->fn_005d8b50(v10);
                return -11;
            }
            v8 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
            if ((v8 != 0 ? v8 : *(s16 *)g_00dd6bde) == 43) {
                v7 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_004739a0(a1);
                ((T *)v1)->fn_005d8270(v7);
                return -11;
            }
            v5 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
            if ((v5 != 0 ? v5 : *(s16 *)g_00dd6bde) == 44) {
                v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_004739a0(a1);
                ((T *)v1)->fn_005d7c60(v4);
                return -11;
            }
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b74450.cur * 768))->fn_00468b10(a1);
            if ((v2 != 0 ? v2 : *(s16 *)g_00dd6bde) == 45) {
                ((T *)v1)->fn_005d7c60(0x2000);
                ((T *)v1)->fn_005d83e0(((T *)(u32)&g_00b74450)->fn_00468b90(a1));
                return -11;
            }
            return 0;
        }
    }
    return -9;
}
