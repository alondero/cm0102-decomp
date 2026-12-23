#include "match.h"

extern "C" u8 g_009c3718[];
extern "C" u8 g_009cd9bc[];
extern "C" u8 g_009cd9d4[];
extern "C" u8 g_009cd9ec[];
extern "C" u8 g_009cd9fc[];
extern "C" u8 g_009cda0c[];
extern "C" u8 g_009cda1c[];
extern "C" u8 g_009cda30[];
extern "C" u8 g_00aebdf4[];
extern "C" u8 g_00aebdf8[];
extern "C" u8 g_00aebdfc[];
extern "C" u8 g_00aebe00[];
extern "C" u8 g_00aebe0c[];
void fn_005b1f30(u32);
u32 fn_005e4ba0(s16, u32);
u32 fn_0090bde0(u8 *, u8 *);
struct T {
    u32 fn_005b0b60(s32);
};

u32 fn_005e4a60(u32 param_1)
{
    u32 path;
    u32 result;
    if (*(s32 *)g_00aebe0c != 0) {
        return 0;
    }
    fn_005b1f30(param_1);
    if (((T *)(u32 *)g_00aebdf4)->fn_005b0b60(3) == 0) {
        return 0;
    }
    if (((T *)(u32 *)g_00aebdf8)->fn_005b0b60(0) == 0) {
        return 0;
    }
    if (((T *)(u32 *)g_00aebdfc)->fn_005b0b60(1) == 0) {
        return 0;
    }
    if (((T *)(u32 *)g_00aebe00)->fn_005b0b60(2) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cda30);
    if (fn_005e4ba0(1, path) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cda1c);
    if (fn_005e4ba0(2, path) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cda0c);
    if (fn_005e4ba0(3, path) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cd9fc);
    if (fn_005e4ba0(4, path) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cd9ec);
    if (fn_005e4ba0(5, path) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cd9d4);
    if (fn_005e4ba0(6, path) == 0) {
        return 0;
    }
    path = fn_0090bde0((u8 *)g_009c3718, (u8 *)g_009cd9bc);
    result = fn_005e4ba0(7, path);
    return result != 0;
}
