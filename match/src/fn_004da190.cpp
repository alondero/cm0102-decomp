#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009ae660[];
extern "C" u8 g_009ae690[];
extern "C" u8 g_009ae740[];
extern "C" u8 g_009ae7f4[];
extern "C" u8 g_009ae8a8[];
extern "C" u8 g_009ae934[];
extern "C" u8 g_009aea00[];
extern "C" u8 g_009aead0[];
extern "C" u8 g_009aeba0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    void fn_004da190(s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_00785830(s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
};

void T::fn_004da190(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 text[300];
    s32 club = ((T *)a1)->fn_00785830(0);
    s32 person = ((T *)a1)->fn_00785830(2);
    s32 first = ((T *)a1)->fn_00785830(3);
    s32 second = ((T *)a1)->fn_00785830(4);
    s32 third = ((T *)a1)->fn_00785830(5);
    s32 kind = ((T *)a1)->fn_00785830(6);
    s8 old = ((T *)a1)->fn_00785830(7);
    s8 free = ((T *)a1)->fn_00785830(11);
    if (a2 != 0) {
        if (old == 0) {
            Date date(((T *)a1)->fn_00785830(8), ((T *)a1)->fn_00785830(9));
            s32 number = ((T *)a1)->fn_00785830(10);
            s32 row = *(s32 *)g_00ae23bc + person * 110;
            s32 id;
            s32 entry = 0;
            if (row != 0 && (id = *(s32 *)row) < *(s32 *)g_00ae2364 && *(s32 *)(id * 79 + *(s32 *)g_00ae2d0c) >= 0) {
                entry = *(s32 *)(id * 79 + *(s32 *)g_00ae2d0c) * 80 + *(s32 *)*(s32 *)g_00ae1050;
            }
            if (entry != 0 && *(s32 *)(entry + 12) == number && date.year == *(s16 *)(entry + 47) && date.day == *(s16 *)(entry + 45)) {
                s32 item = 0;
                if (*(s32 *)(self + 52) != 0) {
                    *(s32 *)(*(s32 *)(self + 52) + 10) = *(s32 *)(*(s32 *)(self + 52) + 2);
                    item = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
                    while (item != 0) {
                        if (*(s32 *)item == id && *(s32 *)(item + 4) == club) {
                            break;
                        }
                        item = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
                    }
                }
                if (item != 0) {
                    s32 about = *(s32 *)(a1 + 214);
                    s32 manager = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
                    ((T *)*(s32 *)g_00b7431c)->fn_00786d30(manager, about, 7, 1, a1);
                }
            } else {
                s32 about = *(s32 *)(a1 + 214);
                s32 manager = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
                ((T *)*(s32 *)g_00b7431c)->fn_00786d30(manager, about, 7, 1, a1);
            }
        }
        fn_0053e140(first, second, third, (u32)text, 300, 1, person);
        if (free != 0) {
            switch (kind) {
            default:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aeba0, 100, (u32)text);
                break;
            case 3:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aead0, 100, (u32)text);
                break;
            case 2:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aea00, 100, (u32)text);
                break;
            case 1:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae934, 100, (u32)text);
                break;
            }
        } else {
            switch (kind) {
            default:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae8a8, (u32)text);
                break;
            case 3:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae7f4, (u32)text);
                break;
            case 2:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae740, (u32)text);
                break;
            case 1:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae690, (u32)text);
                break;
            }
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + club * 581 + 4, 2005, *(s32 *)g_00ae23b4 + club * 581);
        if (fn_0053e990(*(s32 *)g_00ae23bc + person * 110, first, second, third, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)text, 2007, *(s32 *)g_00ae23bc + person * 110);
        }
    } else {
        fn_0053e140(first, second, third, (u32)text, 300, 5, person);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae660, (u32)text);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(*(s32 *)g_00ae23bc + person * 110, first, second, third, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)text, 2007, *(s32 *)g_00ae23bc + person * 110);
        }
    }
}
