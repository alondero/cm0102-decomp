#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_006c4470();
    s32 fn_006ceb90(s32, s32, s32);
    void fn_006f0630();
    void fn_006f46b0(s32, s32);
    void fn_007160e0(s32);
    s8 fn_00716270();
    s8 fn_00716310();
};

void T::fn_006c4470()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    u8 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    u8 v11;
    u8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    v3 = 0;
    *(s8 *)(self + *(s8 *)(self + 0x8eae) * 54 + 0xf5c7) += 1;
    v2 = *(s8 *)(self + 0x8eae);
    *(s8 *)(self + 0x8eb1) = 3;
    *(s8 *)(self + 0x8eae) = -1;
    do {
        v5 = self + v3 * 0x22d8 + 0x4796;
        v4 = 0;
        while (v4 < 20) {
            v9 = *(s8 *)(v5 + 25);
            if (v9 >= 0) {
                if (v3 == 1) {
                    if (v2 == v3) {
                        v21 = ((T *)v5)->fn_00716270();
                        switch (v21) {
                        default:
                            v8 = (v2 == v3) * 27 + v9 * 54;
                            v10 = *(s32 *)(self + 0xf572);
                            goto L20_l;
                        case 2:
                            break;
                        case 1:
                            goto L21_l;
                        }
                    } else {
                        v20 = ((T *)v5)->fn_00716310();
                        switch (v20) {
                        case 3:
                            break;
                        default:
                            v12 = *(u8 *)(*(s32 *)(self + 0xf572) + (v2 == v3) * 108 + v9 * 216 + 59);
                            v13 = v12 & 15;
                            v6 = v12 >> 4;
                            goto L23_l;
                        case 4:
                            goto L16_l;
                        }
                    }
                    v17 = 4 - fn_0090cfc0(2);
                    v13 = v17 + fn_0090cfc0(2);
                    v6 = 6;
                    goto L23_l;
                }
                if (v3 == v2) {
                    v19 = ((T *)v5)->fn_00716270();
                    switch (v19) {
                    default:
                        v11 = *(u8 *)(*(s32 *)(self + 0xf56e) + (v2 == v3) * 108 + v9 * 216 + 59);
                        v13 = v11 & 15;
                        v6 = v11 >> 4;
                        goto L23_l;
                    case 1:
                        goto L16_l;
                    case 2:
                        break;
                    }
                } else {
                    v18 = ((T *)v5)->fn_00716310();
                    switch (v18) {
                    default:
                        v8 = (v2 == v3) * 27 + v9 * 54;
                        v10 = *(s32 *)(self + 0xf56e);
                        goto L20_l;
                    case 4:
                        goto L21_l;
                    case 3:
                        break;
                    }
                }
                v14 = 4 - fn_0090cfc0(2);
                v13 = v14 + fn_0090cfc0(2);
                v6 = 5;
                goto L23_l;
            L16_l:;
                ;
                v16 = 4 - fn_0090cfc0(2);
                v13 = v16 + fn_0090cfc0(2);
                v6 = 11 - fn_0090cfc0(2);
                goto L23_l;
            L20_l:;
                ;
                v7 = *(u8 *)(v10 + v8 * 4 + 48);
                v13 = v7 & 15;
                v6 = v7 >> 4;
                goto L23_l;
            L21_l:;
                ;
                v15 = 4 - fn_0090cfc0(2);
                v13 = v15 + fn_0090cfc0(2);
                v6 = fn_0090cfc0(2);
            L23_l:;
                ;
                if (v13 < 0 || v13 >= 9 || v6 < 0 || v6 >= 12) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2449);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                } else {
                    ((T *)v5)->fn_006f46b0(v13, v6);
                    ((T *)v5)->fn_007160e0(0);
                }
            }
            v5 = v5 + 446;
            v4 = v4 + 1;
        }
        v3 = v3 + 1;
    } while (v3 < 2);
    v1 = ((T *)self)->fn_006ceb90(v2, 3, 0);
    if (v2 != 0) {
        if (*(s8 *)(self + 0x8ea7) > -fn_0090cfc0(2) + 4) {
            ((T *)v1)->fn_006f46b0(0, 0);
        } else {
            ((T *)v1)->fn_006f46b0(8, 0);
        }
        ((T *)v1)->fn_006f0630();
        *(s16 *)(v1 + 412) = 200;
        return;
    }
    if (*(s8 *)(self + 0x8ea7) > -fn_0090cfc0(2) + 4) {
        ((T *)v1)->fn_006f46b0(0, 11);
    } else {
        ((T *)v1)->fn_006f46b0(8, 11);
    }
    ((T *)v1)->fn_006f0630();
    *(s16 *)(v1 + 412) = 200;
    *(s16 *)(v1 + 410) = *(s8 *)(self + 0x8ea7) != 0 ? 90 : 270;
}
