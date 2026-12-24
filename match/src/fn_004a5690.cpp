#include "match.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098c014[];
extern "C" u8 g_0098c114[];
extern "C" u8 g_00991944[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_0099cd64[];
extern "C" u8 g_0099cdd4[];
extern "C" u8 g_0099ce60[];
extern "C" u8 g_0099cec4[];
extern "C" u8 g_0099cf40[];
extern "C" u8 g_0099cf78[];
extern "C" u8 g_0099cfcc[];
extern "C" u8 g_0099d024[];
extern "C" u8 g_0099d098[];
extern "C" u8 g_0099d0cc[];
extern "C" u8 g_0099d11c[];
extern "C" u8 g_0099d190[];
extern "C" u8 g_0099d220[];
extern "C" u8 g_0099d250[];
extern "C" u8 g_0099d29c[];
extern "C" u8 g_0099d2cc[];
extern "C" u8 g_0099d324[];
extern "C" u8 g_0099d354[];
extern "C" u8 g_0099d3a8[];
extern "C" u8 g_0099d3d4[];
extern "C" u8 g_0099d428[];
extern "C" u8 g_0099d454[];
extern "C" u8 g_0099d4a8[];
extern "C" u8 g_0099d4f4[];
extern "C" u8 g_0099d55c[];
extern "C" u8 g_0099d58c[];
extern "C" u8 g_0099d5dc[];
extern "C" u8 g_0099d62c[];
extern "C" u8 g_0099d698[];
extern "C" u8 g_0099d6e8[];
extern "C" u8 g_0099d754[];
extern "C" u8 g_0099d774[];
extern "C" u8 g_0099d7b0[];
extern "C" u8 g_0099d7d0[];
extern "C" u8 g_0099d80c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b6b7c0[];
void fn_004bffc0(s32, s32, s32, s32, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_00540340(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_006697c0(u16, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e4ca0(s8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_004a4850(s32);
    u32 fn_004a5690(s32, s8, s32);
    s32 fn_004a7f20(s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004afa40();
    void fn_0054a650(s32, s32, s32);
    s32 fn_00729500(s32, s32, s32, u16, u16);
};

u32 T::fn_004a5690(s32 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_484[200];
    u8 local_3bc[200];
    u8 text[500];
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    u16 v7;
    u16 v8;
    u16 v9;
    u16 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    u16 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s8 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s8 v44;
    s32 v45;
    s32 v46;
    u16 v47;
    s8 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s8 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s8 v56;
    s32 v57;
    u16 v58;
    s8 v59;
    s32 v60;
    u16 v61;
    s8 v62;
    s32 v63;
    u16 v64;
    s8 v65;
    s32 v66;
    u16 v67;
    s8 v68;
    s32 v69;
    s32 v70;
    u32 v71;
    if (a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3911);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    ((T *)a3)->fn_004afa40();
    ((T *)a3)->fn_004ae660((u32)g_0098ba0c);
    if (a1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3923);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v71 = a2 - 1;
    switch ((s32)v71) {
    case 0:
        {
        u8 local_2f4[256];
        v68 = *(s8 *)a1;
        if (v68 > -1) {
            v70 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 1) * 581 + 56;
            v69 = strlen((s8 *)v70);
                        strcpy((s8 *)local_2f4, (s8 *)v70);
            {
                fn_0066f4e0((u32)text, (u32)g_0099d80c, (u32)local_2f4, v68);
                ((T *)a3)->fn_004ae660((u32)text);
            }
            ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 1) * 581);
        }
        return 1;
        }
    case 1:
        {
            u8 local_5ac[20];
            {
            u8 local_584[256];
            if (*(s16 *)(a1 + 5) > -1) {
                v66 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 7) * 581;
                strcpy((s8 *)local_584, (s8 *)(v66 + 56));
                v67 = *(u16 *)(a1 + 11);
                v65 = *(s8 *)(v66 + 82);
                if (v67 > 0) {
                    fn_006697c0(v67, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d7d0, v65, v65, *(s16 *)(a1 + 5), (u32)local_584, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d7b0, v65, v65, *(s16 *)(a1 + 5), (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 7) * 581);
            }
            return 1;
            }
        case 2:
            {
            u8 local_584[256];
            if (*(s16 *)(a1 + 13) > -1) {
                v63 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 15) * 581;
                strcpy((s8 *)local_584, (s8 *)(v63 + 56));
                v64 = *(u16 *)(a1 + 19);
                v62 = *(s8 *)(v63 + 82);
                if (v64 > 0) {
                    fn_006697c0(v64, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d774, v62, v62, *(s16 *)(a1 + 13), (u32)local_584, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d754, v62, v62, *(s16 *)(a1 + 13), (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 15) * 581);
            }
            return 1;
            }
        case 3:
            {
            u8 local_584[256];
            if (*(s16 *)(a1 + 21) > -1) {
                v60 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 23) * 581;
                strcpy((s8 *)local_584, (s8 *)(v60 + 56));
                v61 = *(u16 *)(a1 + 27);
                v59 = *(s8 *)(v60 + 82);
                if (v61 > 0) {
                    fn_006697c0(v61, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d774, v59, v59, *(s16 *)(a1 + 21), (u32)local_584, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d754, v59, v59, *(s16 *)(a1 + 21), (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 23) * 581);
            }
            return 1;
            }
        case 4:
            {
            u8 local_584[256];
            if (*(s8 *)(a1 + 29) > -1) {
                v57 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 31) * 581;
                strcpy((s8 *)local_584, (s8 *)(v57 + 56));
                v58 = *(u16 *)(a1 + 35);
                v56 = *(s8 *)(v57 + 82);
                if (v58 > 0) {
                    fn_006697c0(v58, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d6e8, v56, v56, (u32)local_584, *(s8 *)(a1 + 29), *(s8 *)(a1 + 30), (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d698, v56, v56, (u32)local_584, *(s8 *)(a1 + 29), *(s8 *)(a1 + 30));
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 31) * 581);
            }
            return 1;
            }
        case 5:
            {
            u8 local_584[256];
            if (*(s32 *)(a1 + 37) > -1) {
                v55 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 58) * 581;
                strcpy((s8 *)local_484, (s8 *)(v55 + 56));
                v54 = *(s8 *)(v55 + 82);
                v53 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 62) * 581;
                strcpy((s8 *)local_3bc, (s8 *)(v53 + 56));
                v52 = *(s8 *)(v53 + 82);
                fn_004bffc0(*(s16 *)(a1 + 53), *(s16 *)(a1 + 55), (u32)local_584, 200, 1);
                ((T *)(a1 + 41))->fn_0054a650((u32)local_5ac, 20, 255);
                if (*(s8 *)local_584 != 0) {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d62c, v54, v54, v52, v52, 100, *(s32 *)(a1 + 37), (u32)local_484, (u32)local_3bc, (u32)local_584, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d5dc, v54, v54, v52, v52, 100, *(s32 *)(a1 + 37), (u32)local_484, (u32)local_3bc, (u32)local_5ac);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 58) * 581);
                ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 62) * 581);
                if (*(s8 *)local_584 != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2000, *(s32 *)(a1 + 49) * 107 + *(s32 *)g_00ae23d0);
                }
            }
            return 1;
            }
        case 6:
            {
            u8 local_584[256];
            if (*(s32 *)(a1 + 72) > -1) {
                v51 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 93) * 581;
                strcpy((s8 *)local_484, (s8 *)(v51 + 56));
                v50 = *(s8 *)(v51 + 82);
                v49 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 97) * 581;
                strcpy((s8 *)local_3bc, (s8 *)(v49 + 56));
                v48 = *(s8 *)(v49 + 82);
                fn_004bffc0(*(s16 *)(a1 + 88), *(s16 *)(a1 + 90), (u32)local_584, 200, 1);
                ((T *)(a1 + 76))->fn_0054a650((u32)local_5ac, 20, 255);
                if (*(s8 *)local_584 != 0) {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d62c, v50, v50, v48, v48, 100, *(s32 *)(a1 + 72), (u32)local_484, (u32)local_3bc, (u32)local_584, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d5dc, v50, v50, v48, v48, 100, *(s32 *)(a1 + 72), (u32)local_484, (u32)local_3bc, (u32)local_5ac);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 93) * 581);
                ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 97) * 581);
                if (*(s8 *)local_584 != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2000, *(s32 *)(a1 + 84) * 107 + *(s32 *)g_00ae23d0);
                }
            }
            return 1;
            }
        case 7:
            {
            u8 local_584[256];
            if (*(s32 *)(a1 + 107) > -1) {
                v45 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 111) * 581;
                strcpy((s8 *)local_584, (s8 *)(v45 + 56));
                v47 = *(u16 *)(a1 + 115);
                v44 = *(s8 *)(v45 + 82);
                if (v47 > 0) {
                    fn_006697c0(v47, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    v46 = *(s32 *)(a1 + 107);
                    if (v46 > 0) {
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099d58c, v44, v44, v46, (u32)local_584, (u32)local_5ac);
                        }
                        goto L58_l;
                    }
                } else {
                    v43 = *(s32 *)(a1 + 107);
                    if (v43 > 0) {
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099d55c, v44, v44, v43, (u32)local_584);
                        }
                        goto L58_l;
                    }
                }
                {
                    fn_00944c9f((u32)text, (u32)g_00991944, (u32)g_0098ba0c);
                L58_l:;
                    ;
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 111) * 581);
            }
            return 1;
            }
        case 8:
            {
            u8 date[20];
            u8 local_584[256];
            if (*(s32 *)(a1 + 125) > -1) {
                {
                    fn_00944c9f((u32)date, (u32)g_0098c114, *(s8 *)(a1 + 142), *(s8 *)(a1 + 143));
                    v41 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 134) * 581;
                    strcpy((s8 *)local_3bc, (s8 *)(v41 + 56));
                    v40 = *(s8 *)(v41 + 82);
                    v39 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 138) * 581;
                    strcpy((s8 *)local_484, (s8 *)(v39 + 56));
                    v38 = *(s8 *)(v39 + 82);
                    fn_004bffc0(*(s16 *)(a1 + 129), *(s16 *)(a1 + 131), (u32)local_584, 200, 1);
                    v37 = a1 + 117;
                    ((T *)v37)->fn_0054a650((u32)local_5ac, 20, 255);
                    v42 = a1 + 164;
                    if (*(s8 *)local_584 != 0) {
                        if (*(s8 *)v42 == 2) {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4f4, v40, v40, v38, v38, 100, (u32)date, (u32)local_484, (u32)local_3bc, (u32)local_584, (u32)local_5ac);
                            }
                        } else {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4f4, v40, v40, v38, v38, 100, (u32)date, (u32)local_3bc, (u32)local_484, (u32)local_584, (u32)local_5ac);
                            }
                        }
                    } else {
                        if (*(s8 *)v42 == 2) {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4a8, v40, v40, v38, v38, 100, (u32)date, (u32)local_484, (u32)local_3bc, (u32)local_5ac);
                            }
                        } else {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4a8, v40, v40, v38, v38, 100, (u32)date, (u32)local_3bc, (u32)local_484, (u32)local_5ac);
                            }
                        }
                    }
                    {
                        ((T *)a3)->fn_004ae660((u32)text);
                    }
                    ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 134) * 581);
                    ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 138) * 581);
                    if (*(s8 *)local_584 != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)local_584, 2000, *(s32 *)(a1 + 125) * 107 + *(s32 *)g_00ae23d0);
                    }
                    {
                    s16 kind = *(s16 *)v37;
                    s16 count = *(s16 *)(a1 + 119);
                    if (((T *)*(s32 *)g_00b6b7c0)->fn_00729500(*(s32 *)(a1 + 144), *(s32 *)(a1 + 134), *(s32 *)(a1 + 138), kind, count) != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)date, 2003, *(s32 *)(a1 + 144));
                    }
                    }
                }
            }
            return 1;
            }
        case 9:
            {
            u8 date[20];
            u8 local_584[256];
            if (*(s32 *)(a1 + 156) > -1) {
                {
                    fn_00944c9f((u32)date, (u32)g_0098c114, *(s8 *)(a1 + 173), *(s8 *)(a1 + 174));
                    v35 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 165) * 581;
                    strcpy((s8 *)local_584, (s8 *)(v35 + 56));
                    v34 = *(s8 *)(v35 + 82);
                    v33 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 169) * 581;
                    strcpy((s8 *)local_484, (s8 *)(v33 + 56));
                    v32 = *(s8 *)(v33 + 82);
                    fn_004bffc0(*(s16 *)(a1 + 160), *(s16 *)(a1 + 162), (u32)local_3bc, 200, 1);
                    v31 = a1 + 148;
                    ((T *)v31)->fn_0054a650((u32)local_5ac, 20, 255);
                    v36 = a1 + 164;
                    if (*(s8 *)local_3bc != 0) {
                        if (*(s8 *)v36 == 2) {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4f4, v34, v34, v32, v32, 100, (u32)date, (u32)local_484, (u32)local_584, (u32)local_3bc, (u32)local_5ac);
                            }
                        } else {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4f4, v34, v34, v32, v32, 100, (u32)date, (u32)local_584, (u32)local_484, (u32)local_3bc, (u32)local_5ac);
                            }
                        }
                    } else {
                        if (*(s8 *)v36 == 2) {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4a8, v34, v34, v32, v32, 100, (u32)date, (u32)local_484, (u32)local_584, (u32)local_5ac);
                            }
                        } else {
                            {
                                fn_0066f4e0((u32)text, (u32)g_0099d4a8, v34, v34, v32, v32, 100, (u32)date, (u32)local_584, (u32)local_484, (u32)local_5ac);
                            }
                        }
                    }
                    {
                        ((T *)a3)->fn_004ae660((u32)text);
                    }
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 165) * 581);
                    ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 169) * 581);
                    if (*(s8 *)local_3bc != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2000, *(s32 *)(a1 + 156) * 107 + *(s32 *)g_00ae23d0);
                    }
                    {
                    s16 kind = *(s16 *)v31;
                    s16 count = *(s16 *)(a1 + 150);
                    if (((T *)*(s32 *)g_00b6b7c0)->fn_00729500(*(s32 *)(a1 + 175), *(s32 *)(a1 + 165), *(s32 *)(a1 + 169), kind, count) != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)date, 2003, *(s32 *)(a1 + 175));
                    }
                    }
                }
            }
            return 1;
            }
        case 10:
            {
            u8 date[20];
            u8 local_584[256];
            if (*(s32 *)(a1 + 179) > -1) {
                v30 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 199) * 581;
                strcpy((s8 *)local_584, (s8 *)(v30 + 56));
                v28 = *(s32 *)(a1 + 179);
                v29 = *(s8 *)(v30 + 82);
                if (v28 > 1) {
                    {
                        ((T *)(a1 + 183))->fn_0054a650((u32)date, 20, 255);
                        ((T *)(a1 + 191))->fn_0054a650((u32)local_5ac, 20, 255);
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099d454, v29, v29, 100, *(s32 *)(a1 + 179), (u32)local_584, (u32)date, (u32)local_5ac);
                        }
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d428, v29, v29, v28, (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 199) * 581);
            }
            return 1;
            }
        case 11:
            {
            u8 date[20];
            u8 local_584[256];
            if (*(s32 *)(a1 + 203) > -1) {
                v27 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 223) * 581;
                strcpy((s8 *)local_584, (s8 *)(v27 + 56));
                v25 = *(s32 *)(a1 + 203);
                v26 = *(s8 *)(v27 + 82);
                if (v25 > 1) {
                    {
                        ((T *)(a1 + 207))->fn_0054a650((u32)date, 20, 255);
                        ((T *)(a1 + 215))->fn_0054a650((u32)local_5ac, 20, 255);
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099d3d4, v26, v26, 100, *(s32 *)(a1 + 203), (u32)local_584, (u32)date, (u32)local_5ac);
                        }
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d3a8, v26, v26, v25, (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 223) * 581);
            }
            return 1;
            }
        case 12:
            {
            u8 date[20];
            u8 local_584[256];
            if (*(s32 *)(a1 + 227) > -1) {
                v22 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 247) * 581;
                strcpy((s8 *)local_584, (s8 *)(v22 + 56));
                v20 = *(s32 *)(a1 + 227);
                v21 = *(s8 *)(v22 + 82);
                if (v20 > 1) {
                    v23 = a1 + 231;
                    {
                        ((T *)v23)->fn_0054a650((u32)date, 20, 255);
                        v24 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 247) * 581);
                        if (v24 != 0 && *(s32 *)(a1 + 227) == *(s32 *)(v24 + 65) && ((T *)v23)->fn_004a7f20(*(s32 *)(v24 + 69), *(s32 *)(v24 + 73)) != 0) {
                            strcpy((s8 *)local_5ac, (s8 *)g_0098c014);
                        } else {
                            ((T *)(a1 + 239))->fn_0054a650((u32)local_5ac, 20, 255);
                        }
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099d354, v21, v21, *(s32 *)(a1 + 227), (u32)local_584, (u32)date, (u32)local_5ac);
                        }
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d324, v21, v21, v20, (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 247) * 581);
            }
            return 1;
            }
        case 13:
            {
            u8 date[20];
            u8 local_584[256];
            if (*(s32 *)(a1 + 251) > -1) {
                v17 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 271) * 581;
                strcpy((s8 *)local_584, (s8 *)(v17 + 56));
                v15 = *(s32 *)(a1 + 251);
                v16 = *(s8 *)(v17 + 82);
                if (v15 > 1) {
                    v18 = a1 + 255;
                    {
                        ((T *)v18)->fn_0054a650((u32)date, 20, 255);
                        v19 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 271) * 581);
                        if (v19 != 0 && *(s32 *)(a1 + 251) == *(s32 *)(v19 + 85) && ((T *)v18)->fn_004a7f20(*(s32 *)(v19 + 89), *(s32 *)(v19 + 93)) != 0) {
                            strcpy((s8 *)local_5ac, (s8 *)g_0098c014);
                        } else {
                            ((T *)(a1 + 263))->fn_0054a650((u32)local_5ac, 20, 255);
                        }
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099d2cc, v16, v16, *(s32 *)(a1 + 251), (u32)local_584, (u32)date, (u32)local_5ac);
                        }
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d29c, v16, v16, v15, (u32)local_584);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 271) * 581);
            }
            return 1;
            }
        case 14:
            {
            u8 local_584[256];
            if (*(s8 *)(a1 + 275) > -1) {
                fn_0053e140(*(s32 *)(a1 + 276), *(s32 *)(a1 + 280), *(s32 *)(a1 + 284), (u32)local_484, 200, 1, *(s32 *)(a1 + 288));
                strcpy((s8 *)local_584, (s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 300) * 581 + 56));
                v14 = *(u16 *)(a1 + 304);
                if (v14 > 0) {
                    fn_006697c0(v14, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d250, (u32)local_484, (u32)local_584, *(s8 *)(a1 + 275), (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d220, (u32)local_484, (u32)local_584, *(s8 *)(a1 + 275));
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_584, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 300) * 581);
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 288) * 110, *(s32 *)(a1 + 276), *(s32 *)(a1 + 280), *(s32 *)(a1 + 284), a1 + 292) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_484, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 288) * 110);
                }
            }
            return 1;
            }
        case 15:
            {
            u8 local_5b4[8];
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(s8 *)(a1 + 306) > -1) {
                fn_0053e140(*(s32 *)(a1 + 307), *(s32 *)(a1 + 311), *(s32 *)(a1 + 315), (u32)local_2f4, 200, 2, *(s32 *)(a1 + 319));
                v13 = *(s32 *)g_00ae23b4;
                strcpy((s8 *)local_484, (s8 *)(*(s32 *)(a1 + 348) * 581 + v13 + 56));
                v12 = v13 + *(s32 *)(a1 + 352) * 581;
                strcpy((s8 *)local_3bc, (s8 *)(v12 + 56));
                v11 = *(s8 *)(v12 + 82);
                fn_007e4ca0(*(s8 *)(a1 + 347), (u32)local_5b4, 5);
                fn_004bffc0(*(s16 *)(a1 + 343), *(s16 *)(a1 + 345), (u32)local_584, 200, 1);
                ((T *)(a1 + 331))->fn_0054a650((u32)local_5ac, 20, 255);
                if (*(s8 *)local_584 != 0) {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d190, v11, v11, 100, *(s8 *)(a1 + 306), (u32)local_2f4, (u32)local_484, (u32)local_3bc, (u32)local_5b4, (u32)local_584, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d11c, v11, v11, 100, *(s8 *)(a1 + 306), (u32)local_2f4, (u32)local_484, (u32)local_3bc, (u32)local_5b4, (u32)local_5ac);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 348) * 581);
                ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 352) * 581);
                if (*(s8 *)local_584 != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2000, *(s32 *)(a1 + 339) * 107 + *(s32 *)g_00ae23d0);
                }
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 319) * 110, *(s32 *)(a1 + 307), *(s32 *)(a1 + 311), *(s32 *)(a1 + 315), a1 + 323) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 319) * 110);
                }
            }
            return 1;
            }
        case 16:
            {
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(s8 *)(a1 + 362) > -1) {
                fn_0053e140(*(s32 *)(a1 + 363), *(s32 *)(a1 + 367), *(s32 *)(a1 + 371), (u32)local_584, 200, 1, *(s32 *)(a1 + 375));
                strcpy((s8 *)local_2f4, (s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 387) * 581 + 56));
                v10 = *(u16 *)(a1 + 391);
                if (v10 > 0) {
                    fn_006697c0(v10, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d0cc, *(s8 *)(a1 + 362), (u32)local_584, (u32)local_2f4, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d098, *(s8 *)(a1 + 362), (u32)local_584, (u32)local_2f4);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 387) * 581);
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 375) * 110, *(s32 *)(a1 + 363), *(s32 *)(a1 + 367), *(s32 *)(a1 + 371), a1 + 379) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 375) * 110);
                }
            }
            return 1;
            }
        case 17:
            {
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(float *)(a1 + 393) > -1.0) {
                fn_0053e140(*(s32 *)(a1 + 397), *(s32 *)(a1 + 401), *(s32 *)(a1 + 405), (u32)local_584, 200, 1, *(s32 *)(a1 + 409));
                strcpy((s8 *)local_2f4, (s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 422) * 581 + 56));
                v9 = *(u16 *)(a1 + 426);
                if (v9 > 0) {
                    fn_006697c0(v9, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099d024, *(float *)(a1 + 393), (u32)local_584, (u32)local_2f4, *(s8 *)(a1 + 421), (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099cfcc, *(float *)(a1 + 393), (u32)local_584, (u32)local_2f4, *(s8 *)(a1 + 421));
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 422) * 581);
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 409) * 110, *(s32 *)(a1 + 397), *(s32 *)(a1 + 401), *(s32 *)(a1 + 405), a1 + 413) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 409) * 110);
                }
            }
            return 1;
            }
        case 18:
            {
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(s8 *)(a1 + 428) > -1) {
                fn_0053e140(*(s32 *)(a1 + 429), *(s32 *)(a1 + 433), *(s32 *)(a1 + 437), (u32)local_584, 200, 1, *(s32 *)(a1 + 441));
                strcpy((s8 *)local_2f4, (s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 453) * 581 + 56));
                v8 = *(u16 *)(a1 + 457);
                if (v8 > 0) {
                    fn_006697c0(v8, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099cf78, *(s8 *)(a1 + 428), (u32)local_584, (u32)local_2f4, (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099cf40, *(s8 *)(a1 + 428), (u32)local_584, (u32)local_2f4);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 453) * 581);
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 441) * 110, *(s32 *)(a1 + 429), *(s32 *)(a1 + 433), *(s32 *)(a1 + 437), a1 + 445) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 441) * 110);
                }
            }
            return 1;
            }
        case 19:
            {
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(s8 *)(a1 + 459) > -1) {
                fn_0053e140(*(s32 *)(a1 + 461), *(s32 *)(a1 + 465), *(s32 *)(a1 + 469), (u32)local_584, 200, 1, *(s32 *)(a1 + 473));
                strcpy((s8 *)local_2f4, (s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 485) * 581 + 56));
                v7 = *(u16 *)(a1 + 489);
                if (v7 > 0) {
                    fn_006697c0(v7, *(s32 *)(*(s32 *)(self + 1282) + 4), (u32)local_5ac, 20);
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099cec4, (u32)local_584, (u32)local_2f4, *(s8 *)(a1 + 459), *(s8 *)(a1 + 460), (u32)local_5ac);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)text, (u32)g_0099ce60, (u32)local_584, (u32)local_2f4, *(s8 *)(a1 + 459), *(s8 *)(a1 + 460));
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 485) * 581);
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 473) * 110, *(s32 *)(a1 + 461), *(s32 *)(a1 + 465), *(s32 *)(a1 + 469), a1 + 477) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 473) * 110);
                }
            }
            return 1;
            }
        case 20:
            {
            u8 local_5b4[8];
            u8 date[20];
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(s32 *)(a1 + 531) > -1) {
                fn_0053e140(*(s32 *)(a1 + 499), *(s32 *)(a1 + 503), *(s32 *)(a1 + 507), (u32)local_3bc, 200, 2, *(s32 *)(a1 + 511));
                {
                    fn_00540340(a1 + 523, a1 + 491, (u32)date, 5);
                    v6 = *(s32 *)g_00ae23b4;
                    strcpy((s8 *)local_2f4, (s8 *)(*(s32 *)(a1 + 540) * 581 + v6 + 56));
                    v5 = v6 + *(s32 *)(a1 + 544) * 581;
                    strcpy((s8 *)local_484, (s8 *)(v5 + 56));
                    v4 = *(s8 *)(v5 + 82);
                    fn_007e4ca0(*(s8 *)(a1 + 539), (u32)local_5b4, 5);
                    fn_004bffc0(*(s16 *)(a1 + 535), *(s16 *)(a1 + 537), (u32)local_584, 200, 1);
                    ((T *)(a1 + 523))->fn_0054a650((u32)local_5ac, 20, 255);
                    if (*(s8 *)local_584 != 0) {
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099cdd4, v4, v4, 100, (u32)local_3bc, (u32)local_2f4, (u32)date, (u32)local_484, (u32)local_5b4, (u32)local_584, (u32)local_5ac);
                        }
                    } else {
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099cd64, v4, v4, 100, (u32)local_3bc, (u32)local_2f4, (u32)date, (u32)local_484, (u32)local_5b4, (u32)local_5ac);
                        }
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 540) * 581);
                ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 544) * 581);
                if (*(s8 *)local_584 != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2000, *(s32 *)(a1 + 531) * 107 + *(s32 *)g_00ae23d0);
                }
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 511) * 110, *(s32 *)(a1 + 499), *(s32 *)(a1 + 503), *(s32 *)(a1 + 507), a1 + 515) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 511) * 110);
                }
            }
            return 1;
            }
        case 21:
            {
            u8 local_5b4[8];
            u8 date[20];
            u8 local_584[256];
            u8 local_2f4[256];
            if (*(s32 *)(a1 + 594) > -1) {
                fn_0053e140(*(s32 *)(a1 + 562), *(s32 *)(a1 + 566), *(s32 *)(a1 + 570), (u32)local_3bc, 200, 2, *(s32 *)(a1 + 574));
                fn_00540340(a1 + 586, a1 + 554, (u32)local_5b4, 5);
                v3 = *(s32 *)g_00ae23b4;
                strcpy((s8 *)local_2f4, (s8 *)(*(s32 *)(a1 + 603) * 581 + v3 + 56));
                v2 = v3 + *(s32 *)(a1 + 607) * 581;
                strcpy((s8 *)local_484, (s8 *)(v2 + 56));
                v1 = *(s8 *)(v2 + 82);
                {
                    fn_007e4ca0(*(s8 *)(a1 + 602), (u32)date, 5);
                    fn_004bffc0(*(s16 *)(a1 + 598), *(s16 *)(a1 + 600), (u32)local_584, 200, 1);
                    ((T *)(a1 + 586))->fn_0054a650((u32)local_5ac, 20, 255);
                    if (*(s8 *)local_584 != 0) {
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099cdd4, v1, v1, 100, (u32)local_3bc, (u32)local_2f4, (u32)local_5b4, (u32)local_484, (u32)date, (u32)local_584, (u32)local_5ac);
                        }
                    } else {
                        {
                            fn_0066f4e0((u32)text, (u32)g_0099cd64, v1, v1, 100, (u32)local_3bc, (u32)local_2f4, (u32)local_5b4, (u32)local_484, (u32)date, (u32)local_5ac);
                        }
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)text);
                }
                ((T *)a3)->fn_004ae8a0((u32)local_2f4, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 603) * 581);
                ((T *)a3)->fn_004ae8a0((u32)local_484, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 607) * 581);
                if (*(s8 *)local_584 != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_584, 2000, *(s32 *)(a1 + 594) * 107 + *(s32 *)g_00ae23d0);
                }
                if (fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 574) * 110, *(s32 *)(a1 + 562), *(s32 *)(a1 + 566), *(s32 *)(a1 + 570), a1 + 578) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_3bc, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a1 + 574) * 110);
                }
            }
            return 1;
            }
        }
    default:
        {
            u8 file_name_77[256];
            u8 file_type_78[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_77, (s32)file_type_78);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_77, file_type_78, 0x136d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
