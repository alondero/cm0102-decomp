#include "match.h"
#include "classes.h"
void before() {}
struct fn_008b4e10_005a53c0 { u8 body[0x9b]; fn_008b4e10_005a53c0(); ~fn_008b4e10_005a53c0() {} };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s32 fn_008b10d0(s32);
    void fn_008b3c50();
    void fn_008b3d40();
};

#pragma pack(push, 1)
struct fn_008b0ec0 { fn_008b4e10_005a53c0 m_0[167]; fn_008b0ec0(s32); };
#pragma pack(pop)

fn_008b0ec0::fn_008b0ec0(s32 a1)
{
    u8 whole_frame[1152];
    s32 self = (s32)this;





    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 4))) != 0) {
            v5 = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 4)) != 0) {
                v6 = (u32)(*(u8 (*)[200])(whole_frame + 4));
                do {
                    if (GetDriveTypeA(v6) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 604)), (u32)g_00987e00, v6, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 604)), (u32)(*(u8 (*)[276])(whole_frame + 864)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 864)));
                        } else {
                        L9_l:;
                            ;
                            *(s32 *)(self + 0x6521) = 0;
                            *(s32 *)(self + 0x6525) = 0;
                            *(s32 *)(self + 0x6529) = 0;
                            if (a1 == 0 || ((T *)self)->fn_008b10d0(a1) == 0) {
                                ((T *)self)->fn_008b3c50();
                                v2 = self + 0x6531;
                                v1 = 96;
                                do {
                                    *(s32 *)(v2 - 4) = -1;
                                    v3 = v2 + 9;
                                    *(s32 *)v2 = 0;
                                    v1 = v1 - 1;
                                    *(s8 *)(v2 + 4) = 0;
                                    v2 = v3;
                                } while (v1 != 0);
                                ((T *)self)->fn_008b3d40();
                                *(s16 *)(self + 0x688d) = 0;
                            }
                            return;
                        }
                    }
                    v5 = v5 + 4;
                    v4 = v5;
                    v6 = (u32)(*(u8 (*)[200])(whole_frame + 4)) + v4;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 4)) + v4) != 0);
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00987dc4);
        fn_005e8290((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)(*(u8 (*)[200])(whole_frame + 204)), 1);
    }
    goto L9_l;
}
