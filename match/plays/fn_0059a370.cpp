#include "match.h"
#include "classes.h"
void before() {}
struct fn_005961c0_005a8f60 { u8 body[0x167]; fn_005961c0_005a8f60(); ~fn_005961c0_005a8f60(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009c8784[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005961d0(s32);
    s32 fn_0059a370(s32);
    s32 fn_0059b2a0(s32);
};

s32 T::fn_0059a370(s32 a1)
{
    u8 whole_frame[1664];
    s32 self = (s32)this;





    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4)) != 0) {
            v8 = 0;
            if (*(s8 *)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4) != 0) {
                v9 = (u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4);
                do {
                    if (GetDriveTypeA(v9) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 860)), (u32)g_00987e00, v9, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 860)), (u32)(*(u8 (*)[276])(whole_frame + 1376)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1376)));
                        } else {
                        L9_l:;
                            ;
                            v6 = *(s32 *)g_00ae235c;
                            v4 = (u32)new fn_005961c0_005a8f60[v6];
                            v1 = 0;
                            *(s32 *)self = v4;
                            if (v4 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3869);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            } else if (a1 == 0 || ((T *)self)->fn_0059b2a0(a1) == 0) {
                                v3 = *(s32 *)g_00ae23b4;
                                v2 = *(s32 *)self;
                                if (*(s32 *)g_00ae235c > 0) {
                                    do {
                                        ((T *)v2)->fn_005961d0(v3);
                                        v1 = v1 + 1;
                                        v3 = v3 + 581;
                                        v2 = v2 + 359;
                                    } while (v1 < *(s32 *)g_00ae235c);
                                }
                            }
                            return self;
                        }
                    }
                    v8 = v8 + 4;
                    v7 = v8;
                    v9 = (u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4) + v7;
                } while (*(s8 *)((u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4) + v7) != 0);
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)g_00987dc4);
        fn_005e8290((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[200])(whole_frame + 404)), 1);
    }
    goto L9_l;
}
