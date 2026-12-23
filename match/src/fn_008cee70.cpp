#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00669bd0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Words2 fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    Words2 fn_0054c5b0(s32);
    u16 fn_008cee70(s32, s32);
    s16 fn_008cf0e0(s32, s32);
    void fn_008d0bb0(s32, s32);
};

u16 T::fn_008cee70(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    v2 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v2);
    *(s32 *)g_00ae1080 = v5;
    if (v5 != 0 && ((Bits0_6 *)(v5 + 53))->field != 5) {
        v4 = *(s32 *)g_00ae23b4 + *(s32 *)(v5 + 4) * 581;
    } else {
        v4 = 0;
    }
    v3 = ((Bits0_4 *)(a1 + 48))->field;
    if (v3 == 0) {
        {
            ((T *)a2)->fn_00417c10((u32)g_00ae2c90);
        }
        return 0;
    }
    if (v3 == 5) {
        ((T *)self)->fn_008d0bb0(a2, 0);
        return 0;
    }
    if (v3 != 1 && v3 != 4) {
        if (v3 == 2) {
            if (v4 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x31da);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            if (fn_00669bd0(v4, 0, a2) != 0) {
                {
                    {
                        ((T *)a2)->fn_00417c10((u32)&((T *)a2)->fn_0054c5b0(7));
                    }
                }
                return 0;
            }
            {
                ((T *)a2)->fn_00417c10((u32)g_00ae2c90);
            }
            return 0;
        }
        if (v3 == 3) {
            v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v2);
            if (v1 != 0) {
                {
                    {
                        Words2 when = ((T *)a2)->fn_00417c10((u32)&((T *)(v1 + 45))->fn_0054c5b0(1));
                        when = *(Words2 *)g_00ae2c90;
                        if (date_later((u32)&when, a2) != 0) {
                            ((T *)a2)->fn_00417c10((u32)g_00ae2c90);
                            return 0;
                        }
                    }
                }
            } else {
                {
                    ((T *)a2)->fn_00417c10((u32)g_00ae2c90);
                }
            }
        }
        return 0;
    }
    return ((T *)self)->fn_008cf0e0(a1, a2);
}
