#include "match.h"
#include "classes.h"
void before() {}
struct Held70 { s8 name[50]; s8 other[50]; s32 time; u32 stamp; s32 key; Date date; Held70() {} ~Held70() {} };
struct Half { s8 text[50]; };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_009ce438[];
extern "C" u8 g_009ce448[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7120;
void fn_0053dba0(s32, s32, s32, s32);
void fn_00542100(s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 fn_00946ebb(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
void fn_005f0620();
struct T {
    Date fn_00417c10(s32);
    u32 fn_005ef5e0(s8, s32, u32);
};

u32 T::fn_005ef5e0(s8 a1, s32 a2, u32 a3)
{
    u8 whole_frame[1128];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    Held70 o_frame_8;
    if (a1 < 0 || a1 > 27 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 315);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v2 = self + a1 * 0x2ee0;
        v3 = v2 + 0x2e68;
        if (a3 > 0 && a3 > *(u32 *)(v3 + 104)) {
            fn_0053dba0(a2, (u32)(*(u8 (*)[200])(whole_frame + 4)), 200, 1);
            fn_009466d0((u32)(u8 *)&o_frame_8, (u32)(*(u8 (*)[200])(whole_frame + 4)), 50);
            v10 = *(s32 *)(a2 + 57);
            *(s8 *)((u8 *)&o_frame_8 + 49) = 0;
            if (v10 != 0) {
                fn_00542100(v10, 0, (u32)(*(u8 (*)[200])(whole_frame + 404)), 200, 1, 1);
            } else {
                *(s8 *)&(*(u8 (*)[200])(whole_frame + 404)) = 0;
            }
            v9 = *(s32 *)(a2 + 36);
            if (v9 != 0) {
                fn_00542100(v9, 0, (u32)(*(u8 (*)[200])(whole_frame + 204)), 200, 1, 1);
                v8 = *(s8 *)&(*(u8 (*)[200])(whole_frame + 204));
            } else {
                v8 = 0;
                *(s8 *)&(*(u8 (*)[200])(whole_frame + 204)) = 0;
            }
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 404)) != 0) {
                if (v8 != 0) {
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_009ce448, (u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)(*(u8 (*)[200])(whole_frame + 204)));
                } else {
                    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 4)), (s8 *)(u32)(*(u8 (*)[200])(whole_frame + 404)));
                }
            } else if (v8 != 0) {
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 4)), (s8 *)(u32)(*(u8 (*)[200])(whole_frame + 204)));
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_009ce438);
            }
            fn_009466d0((u32)o_frame_8.other, (u32)(*(u8 (*)[200])(whole_frame + 4)), 50);
            o_frame_8.other[49] = 0;
            o_frame_8.time = fn_00946ebb(0);
            o_frame_8.key = g_00dd7120;
            o_frame_8.stamp = a3;
            ((T *)(u32)((u8 *)&o_frame_8 + 112))->fn_00417c10((u32)g_00ae2c90);
            v6 = 0;
            v7 = v2 + 108;
            while (strcmp((s8 *)(v7 - 108), (s8 *)(u8 *)&o_frame_8) != 0 || *(s32 *)v7 != o_frame_8.key || *(s16 *)((u8 *)&o_frame_8 + 114) != *(s16 *)(v7 + 6) || *(s16 *)((u8 *)&o_frame_8 + 112) != *(s16 *)(v7 + 4)) {
                v6 = v6 + 1;
                v7 = v7 + 120;
                if (v6 >= 99) {
                    *(Half *)v3 = *(Half *)o_frame_8.name;
                    *(Half *)(v3 + 50) = *(Half *)o_frame_8.other;
                    *(s32 *)(v3 + 100) = o_frame_8.time;
                    *(u32 *)(v3 + 104) = o_frame_8.stamp;
                    *(s32 *)(v3 + 108) = o_frame_8.key;
                    ((T *)(v3 + 112))->fn_00417c10((u32)((u8 *)&o_frame_8 + 112));
                    fn_00945333(v2, 100, 120, (u32)fn_005f0620);
                    v1 = 1;
                    return v1;
                }
            }
        }
    }
    v1 = 0;
    return v1;
}
