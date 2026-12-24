#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct Words2 { u32 at[2]; };
struct fn_008e5680_008e5710 { u8 body[68]; fn_008e5680_008e5710(); ~fn_008e5680_008e5710(); };
struct T {
    Date fn_00417c10(u32);
    void fn_004cc490(u32, u32, u32, u32, u32, u32, u32);
    u32 fn_004cf5a0(u32);
Words2 fn_0054c770(u32);
    s32 fn_0054cdb0(u32, u32);
    u32 fn_005968d0(u32, u32);
    u32 fn_005a0590(u32);
    u32 fn_0068d1b0();
    void fn_0085e590(u32, u32, u32, s8, u8, u8);
    void fn_008be300(u32, u32);
    void fn_008c0f40(u32);
    u32 fn_008c6220(u32, s8, u8);
    u32 fn_008e5680();
    void fn_008e5710();
    void fn_008e7810(u32, u32);
};

void T::fn_008c0f40(u32 arg)
{
    u32 self = (u32)this;
    u8 scratch__18[68];
    u32 rec;
    u32 a;
    u32 b;
    u32 node;
    u32 p;
    u32 v;
    u32 limit;
    s8 date0;
    u32 date1;
    u32 temp;
    u32 x;
    u32 y;
    s8 pct;
    node = 0;
    rec = *(u32 *)arg;
    b = *(u32 *)g_00ae23bc + *(u32 *)(rec + 12) * 110;
    a = *(u32 *)g_00ae23b4 + *(u32 *)(rec + 8) * 581;
    p = *(u32 *)(self + 0x946);
    if (p) {
        *(u32 *)(p + 10) = *(u32 *)(p + 2);
        node = ((T *)*(u32 *)(self + 0x946))->fn_0068d1b0();
        while (node) {
            if (*(u32 *)b == *(u32 *)node && *(u32 *)a == *(u32 *)(node + 4)) {
                break;
            }
            node = ((T *)*(u32 *)(self + 0x946))->fn_0068d1b0();
        }
    }
    if (!node) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0xb11);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        *(u8 *)(*(u32 *)arg + 0x2c) = 0x10;
        ((T *)self)->fn_008c6220(*(u32 *)arg, 1, 0);
        return;
    } else {
        if (!((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(b)) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)file_name_1, (u32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0xb1a);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0;
            }
            *(u8 *)(*(u32 *)arg + 0x2c) = 0x10;
            ((T *)self)->fn_008c6220(*(u32 *)arg, 1, 0);
            return;
        } else {
            pct = (s8)((s32)(*(u32 *)(node + 12) * 100) / (s32)*(u32 *)(((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(b) + 12));
            pct = (s8)(pct / 10 * 10);
            limit = ((T *)((T *)*(u32 *)g_00ae2a38)->fn_005a0590(a))->fn_005968d0(b, 0xffffffffu);
            while (pct > 0) {
                if ((s32)((u32)*(s32 *)(((T *)*(u32 *)g_00ae1050)->fn_004cf5a0(b) + 12) * (s32)pct) / 100 <= (s32)limit) {
                    break;
                }
                pct = (s8)(pct - 10);
            }
            if (pct < 0) {
                pct = 0;
            }
            { Words2 d = *(Words2 *)g_00ae2c90;
            if (date_later((u32)&d, node + 0x2d) || ((T *)(node + 0x2d))->fn_0054cdb0(*(u32 *)g_00ae2c90, *(u32 *)g_00ae2c94) < 7) {
                ;
                ;
                ((T *)(node + 0x2d))->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(2)));
            }
            }
            x = (u32)(s32)*(s8 *)(node + 0x1d);
            y = (u32)(s32)*(s8 *)(node + 0x1c);
            fn_008e5680_008e5710 o_18;
            ((T *)(u32)(u8 *)&o_18)->fn_008e7810(b, a);
            {
            Search o_scratch_5c;
            ((T *)(u32)(u8 *)&o_scratch_5c)->fn_0085e590(b, a, node + 0x2d, (u32)(s32)pct, y, x);
            ((T *)self)->fn_008be300((u32)(u8 *)&o_18, (u32)(u8 *)&o_scratch_5c);
            ((T *)*(u32 *)g_00ae1050)->fn_004cc490((u32)(u8 *)&o_scratch_5c, *(u32 *)((u8 *)&o_18 + 32), *(u32 *)((u8 *)&o_18 + 36), 11, 0, 1, 0);
            }
            return;
        }
    }
}
