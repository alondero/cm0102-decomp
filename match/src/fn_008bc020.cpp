#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8d548[];
extern "C" u8 g_00a8d588[];
extern "C" u8 g_00a8d5dc[];
extern "C" u8 g_00a8d620[];
extern "C" u8 g_00a8d664[];
extern "C" u8 g_00a8d6b8[];
extern "C" u8 g_00a8d704[];
extern "C" u8 g_00a8d750[];
extern "C" u8 g_00a8d794[];
extern "C" u8 g_00a8d7e0[];
extern "C" u8 g_00a8d830[];
extern "C" u8 g_00a8d884[];
extern "C" u8 g_00a8d8c8[];
extern "C" u8 g_00a8d910[];
extern "C" u8 g_00a8d960[];
extern "C" u8 g_00a8d9ac[];
extern "C" u8 g_00a8d9f8[];
extern "C" u8 g_00a8da40[];
extern "C" u8 g_00a8da94[];
extern "C" u8 g_00a8dae4[];
extern "C" u8 g_00a8db24[];
extern "C" u8 g_00a8db6c[];
extern "C" u8 g_00a8dbb4[];
extern "C" u8 g_00a8dc04[];
extern "C" u8 g_00a8dc48[];
extern "C" u8 g_00a8dc90[];
extern "C" u8 g_00a8dce0[];
extern "C" u8 g_00a8dd28[];
extern "C" u8 g_00a8dd68[];
extern "C" u8 g_00a8dda8[];
extern "C" u8 g_00a8dde8[];
extern "C" u8 g_00a8de34[];
extern "C" u8 g_00a8de88[];
extern "C" u8 g_00a8ded4[];
extern "C" u8 g_00a8df24[];
extern "C" u8 g_00a8df70[];
extern "C" u8 g_00a8dfc4[];
extern "C" u8 g_00a8e008[];
extern "C" u8 g_00a8e050[];
extern "C" u8 g_00a8e094[];
extern "C" u8 g_00a8e0d4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_00839a80 { u8 body[0xe0]; fn_00839a80(s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0068d0d0(s32, s16);
    u32 fn_008bc020(s32);
    void fn_008e5790(s32, s32);
};

u32 T::fn_008bc020(s32 a1)
{
    s32 self = (s32)this;
    s32 local_288__0;
    u8 frame__276[8];
    u8 frame__216[16];
    u8 rec[12];
    s16 frame__0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s16 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    Search o_frame_226;
    if (a1 == 0) {
        return 0;
    }
    local_288__0 = fn_009326e0(a1, (u32)g_00a8e0d4, 0, 22, 4);
    if (local_288__0 == 0) {
        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 355, (u32)g_00a8e094);
 }
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    } else {
        v51 = self + 4;
        if (fn_00932c30(v51, 4, 1, local_288__0) != 1) {
            {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 362, (u32)g_00a8e050);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
        } else {
            v45 = self + 8;
            if (fn_00932c30(v45, 4, 1, local_288__0) != 1) {
                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 370, (u32)g_00a8e008);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
            } else {
                v50 = *(s32 *)v51;
                if (v50 != 0) {
                    v49 = fn_00945501(v50, 4);
                    *(s32 *)self = v49;
                    if (v49 == 0) {
                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 382, (u32)g_00a8dfc4);
 }
                    L25_l:;
                        ;
                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                        fn_00932b00((u32)(u8 *)&local_288__0);
                        return 0;
                    L26_l:;
                        ;
                        for (v46 = 0; v46 < *(s32 *)v45; v46 = v46 + 1) {
                            v47 = (u32)new fn_008e5680();
                            if (v47 == 0) {
                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 395, (u32)g_00a8df70);
 }
                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                break;
                            }
                            ((T *)v47)->fn_008e5790(local_288__0, *(s32 *)self);
                            *(s32 *)(*(s32 *)self + *(s32 *)(v47 + 32) * 4) = v47;
                        }
                        v44 = self + 16;
                        if (fn_00932c30(v44, 4, 1, local_288__0) != 1) {
                            {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 408, (u32)g_00a8df24);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
                        } else {
                            v38 = self + 20;
                            if (fn_00932c30(v38, 4, 1, local_288__0) != 1) {
                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 416, (u32)g_00a8ded4);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
                            } else {
                                v43 = *(s32 *)v44;
                                if (v43 != 0) {
                                    v42 = fn_00945501(v43, 4);
                                    *(s32 *)(self + 12) = v42;
                                    if (v42 == 0) {
                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, v42, v42, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 428, (u32)g_00a8de88);
 }
                                        { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                    }
                                }
                                for (v39 = 0; v39 < *(s32 *)v38; v39 = v39 + 1) {
                                    v40 = (u32)new fn_008e5680();
                                    if (v40 == 0) {
                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 441, (u32)g_00a8de34);
 }
                                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                        break;
                                    }
                                    ((T *)v40)->fn_008e5790(local_288__0, 0);
                                    { s32 k = *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)(v40 + 32) * 4) + 40); *(s32 *)(*(s32 *)(self + 12) + k * 4) = v40; }
                                }
                                v35 = 0;
                                while (v35 < 150) {
                                    v36 = 0;
                                    while (v36 < 3) {
                                        T *x = (T *)(self + (v35 + v36) * 14 + 24);
                                        if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, local_288__0) != 1) {
                                            {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 469, (u32)g_00a8dda8);
 }
                                            { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                        }
                                        for (v37 = 0; v37 < frame__0; v37 = v37 + 1) {
 s32 frame__2;
                                            fn_00932c30((u32)(u8 *)&frame__2, 4, 1, local_288__0);
                                            x->fn_0068d0d0((u32)(u8 *)&frame__2, 4);
                                        }
                                        v36 = v36 + 1;
                                    }
                                    v35 = v35 + 3;
                                }
                                if (fn_00932c30(self + 2124, 1, 1, local_288__0) != 1) {
                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 489, (u32)g_00a8dde8);
 }
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    fn_00932b00((u32)(u8 *)&local_288__0);
                                    v1 = 0;
                                    return v1;
                                }
                                if (fn_00932c30(self + 2125, 8, 1, local_288__0) != 1) {
                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 497, (u32)g_00a8dd68);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
                                } else {
                                    if (fn_00932c30(self + 2133, 1, 1, local_288__0) != 1) {
                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 505, (u32)g_00a8dd28);
 }
                                        { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                    }
                                    v33 = (u32)new fn_00839a80(local_288__0);
                                    *(s32 *)(self + 2134) = v33;
                                    if (v33 == 0) {
                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 514, (u32)g_00a8dce0);
 }
                                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                        fn_00932b00((u32)(u8 *)&local_288__0);
                                        v1 = 0;
                                        return v1;
                                    }
                                    if (fn_00932c30(self + 2138, 4, 1, local_288__0) != 1) {
                                        {
                                            u8 local_26c_13[256];
                                            {
                                                u8 local_16c_13[256];
                                                {
                                                    u8 file_name[256];
                                                    u8 file_type[256];
                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 522);
                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                    *(s32 *)g_00b67a34 = 0;
                                                }
                                                fn_00932b00((u32)(u8 *)&local_288__0);
                                                v1 = 0;
                                                return v1;
                                            }
                                        }
                                    }
                                    v32 = self + 2150;
                                    if (fn_00932c30(v32, 4, 1, local_288__0) != 1) {
                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 530, (u32)g_00a8dc90);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
                                    } else {
                                        v31 = *(s32 *)v32;
                                        *(s32 *)(self + 2154) = v31;
                                        if (v31 != 0) {
                                            v30 = fn_00944e46(v31 * 37);
                                            *(s32 *)(self + 2146) = v30;
                                            if (v30 == 0) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, v30, v30, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 542, (u32)g_00a8dc48);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                            if (fn_00932c30(v30, 37, *(s32 *)(self + 2154), local_288__0) != *(s32 *)(self + 2154)) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 551, (u32)g_00a8dc04);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                        }
                                        v28 = self + 2340;
                                        if (fn_00932c30(v28, 4, 1, local_288__0) != 1) {
                                            {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 560, (u32)g_00a8dbb4);
 }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0;
                                        } else {
                                            v27 = *(s32 *)v28;
                                            *(s32 *)(self + 2344) = v27;
                                            if (v27 != 0) {
                                                v26 = fn_00944e46(v27 * 12);
                                                *(s32 *)(self + 2336) = v26;
                                                if (v26 == 0) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 572, (u32)g_00a8db6c);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                                if (fn_00932c30(v26, 12, *(s32 *)(self + 2344), local_288__0) != *(s32 *)(self + 2344)) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 581, (u32)g_00a8db24);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                            }
                                            if (fn_00932c30(*(s32 *)(self + 2158), 8, *(s32 *)g_00ae2364, local_288__0) != *(s32 *)g_00ae2364) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 590, (u32)g_00a8dae4);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                            if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, local_288__0) != 1) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 598, (u32)g_00a8da94);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                            for (v23 = 0; v23 < frame__0; v23 = v23 + 1) {
                                                if (fn_00932c30((u32)(u8 *)&frame__216, 13, 1, local_288__0) != 1) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 609, (u32)g_00a8d9f8);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                                ((T *)(self + 2162))->fn_0068d0d0((u32)(u8 *)&frame__216, 13);
                                            }
                                            v22 = self + 2180;
                                            if (fn_00932c30(v22, 4, 1, local_288__0) != 1) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 621, (u32)g_00a8da40);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                            v21 = *(s32 *)v22;
                                            *(s32 *)(self + 2184) = v21;
                                            if (v21 != 0) {
                                                v20 = fn_00944e46(v21 * 13);
                                                *(s32 *)(self + 2176) = v20;
                                                if (v20 == 0) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 634, (u32)g_00a8d9ac);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                                if (fn_00932c30(v20, 13, *(s32 *)(self + 2184), local_288__0) != *(s32 *)(self + 2184)) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 643, (u32)g_00a8d960);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                            }
                                            v18 = self + 2192;
                                            if (fn_00932c30(v18, 4, 1, local_288__0) != 1) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 652, (u32)g_00a8d910);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                            v17 = *(s32 *)v18;
                                            *(s32 *)(self + 2196) = v17;
                                            if (v17 != 0) {
                                                v16 = fn_00944e46(v17 * 13);
                                                *(s32 *)(self + 2188) = v16;
                                                if (v16 == 0) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 665, (u32)g_00a8d8c8);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                                if (fn_00932c30(v16, 13, *(s32 *)(self + 2196), local_288__0) != *(s32 *)(self + 2196)) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 674, (u32)g_00a8d884);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                            }
                                            v14 = self + 2204;
                                            if (fn_00932c30(v14, 4, 1, local_288__0) != 1) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 683, (u32)g_00a8d830);
 }
                                                { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                            }
                                            v13 = *(s32 *)v14;
                                            *(s32 *)(self + 2208) = v13;
                                            if (v13 != 0) {
                                                v12 = fn_00944e46(v13 * 13);
                                                *(s32 *)(self + 2200) = v12;
                                                if (v12 == 0) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 696, (u32)g_00a8d7e0);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                                if (fn_00932c30(v12, 13, *(s32 *)(self + 2208), local_288__0) != *(s32 *)(self + 2208)) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 705, (u32)g_00a8d794);
 }
                                                    { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                }
                                            }
                                            if (fn_00932c30(*(s32 *)(self + 2332), 16, *(s32 *)g_00ae235c, local_288__0) != *(s32 *)g_00ae235c) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 714, (u32)g_00a8d750);
 }
                                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                fn_00932b00((u32)(u8 *)&local_288__0);
                                            } else if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, local_288__0) != 1) {
                                                {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 722, (u32)g_00a8d704);
 }
                                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                fn_00932b00((u32)(u8 *)&local_288__0);
                                            } else {
                                                for (v9 = 0; v9 < frame__0; v9 = v9 + 1) {
                                                    if (abs(*(s32 *)g_00dd7110) < 0x3e003) {
                                                        fn_00932c30((u32)rec, 4, 1, local_288__0);
                                                        fn_00932c30((u32)(rec + 4), 1, 1, local_288__0);
                                                        *(s32 *)(rec + 5) = -1;
                                                    } else if (fn_00932c30((u32)rec, 9, 1, local_288__0) != 1) {
                                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 742, (u32)g_00a8d664);
 }
                                                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                        fn_00932b00((u32)(u8 *)&local_288__0);
                                                        goto L160_l;
                                                    }
                                                    ((T *)(self + 2348))->fn_0068d0d0((u32)rec, 9);
                                                }
                                                v8 = self + 2370;
                                                if (fn_00932c30(v8, 4, 1, local_288__0) != 1) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 754, (u32)g_00a8d6b8);
 }
                                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                    fn_00932b00((u32)(u8 *)&local_288__0);
                                                    return 0;
                                                }
                                                v7 = *(s32 *)v8;
                                                *(s32 *)(self + 2366) = v7;
                                                if (v7 != 0) {
                                                    v6 = fn_00944e46(v7 * 14);
                                                    *(s32 *)(self + 2362) = v6;
                                                    if (v6 == 0) {
                                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 767, (u32)g_00a8d620);
 }
                                                        { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                    }
                                                    if (fn_00932c30(v6, 14, *(s32 *)(self + 2366), local_288__0) != *(s32 *)(self + 2366)) {
                                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 776, (u32)g_00a8d5dc);
 }
                                                        { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                    }
                                                }
                                                if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, local_288__0) != 1) {
                                                    {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 785, (u32)g_00a8d588);
 }
                                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                    fn_00932b00((u32)(u8 *)&local_288__0);
                                                    return 0;
                                                }
                                                if (frame__0 != 0) {
                                                    *(s32 *)(self + 2374) = (s32)(u32)new fn_0068d020();
                                                }
                                                for (v2 = 0; v2 < frame__0; v2 = v2 + 1) {
                                                    if (fn_00932c30((u32)(u8 *)&o_frame_226, 80, 1, local_288__0) != 1) {
                                                        {
 u8 file_name[256];
 u8 file_type[256];
 fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_type, (s32)file_name);
 fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (s32)file_type, (s32)file_name, 800, (u32)g_00a8d548);
 }
                                                        { fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0); fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0); fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0); fn_00932b00((u32)(u8 *)&local_288__0); return 0; }
                                                    }
                                                    ((T *)*(s32 *)(self + 2374))->fn_0068d0d0((u32)(u8 *)&o_frame_226, 80);
                                                }
                                                fn_00932b00((u32)(u8 *)&local_288__0);
                                            }
                                        L160_l:;
                                            ;
                                            v1 = 1;
                                            return v1;
                                        }
                                    }
                                }
                            L170_l:;
                                ;
                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                fn_00932b00((u32)(u8 *)&local_288__0);
                                return 0;
                            L92_l:;
                                ;
                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                fn_00932b00((u32)(u8 *)&local_288__0);
                                return 0;
                            }
                        }
                    L50_l:;
                        ;
                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                        fn_00932b00((u32)(u8 *)&local_288__0);
                        v1 = 0;
                        return v1;
                    L173_l:;
                        ;
                        return 0;
                    }
                    goto L26_l;
                }
                goto L26_l;
            }
        }
    L10_l:;
        ;
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        fn_00932b00((u32)(u8 *)&local_288__0);
    L13_l:;
        ;
        v1 = 0;
    }
L161_l:;
    ;
    return v1;
L174_l:;
    ;
    v1 = 0;
    return v1;
}
