#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_009c382c[];
extern "C" s32 g_00a1599c;
extern "C" u8 g_00a159b0[];
extern "C" u8 g_00a15aa0[];
extern "C" u8 g_00a15af0[];
extern "C" u8 g_00a15b38[];
extern "C" u8 g_00a15b74[];
extern "C" u8 g_00a15bac[];
extern "C" u8 g_00a15be0[];
extern "C" u8 g_00a15bf0[];
extern "C" u8 g_00a15c3c[];
extern "C" u8 g_00a15c4c[];
extern "C" u8 g_00a15c5c[];
extern "C" u8 g_00a15c6c[];
extern "C" u8 g_00a15c7c[];
extern "C" u8 g_00a15c8c[];
extern "C" u8 g_00a15c9c[];
extern "C" u8 g_00a15cac[];
extern "C" u8 g_00a15cbc[];
extern "C" u8 g_00a15ccc[];
extern "C" u8 g_00a15cdc[];
extern "C" u8 g_00a15cec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b68670[];
extern "C" u8 g_00b68788[];
extern "C" u8 g_00b68789[];
extern "C" u8 g_00b6878a[];
extern "C" u8 g_00b6878b[];
extern "C" u8 g_00b6878c[];
extern "C" u8 g_00b6878d[];
extern "C" u8 g_00b6878e[];
extern "C" u8 g_00b6878f[];
extern "C" u8 g_00b68790[];
extern "C" u8 g_00b68794[];
extern "C" u8 g_00b68796[];
extern "C" u8 g_00b6b723[];
extern "C" u8 g_00b6b72a[];
extern "C" u8 g_00de1f64[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_006d5b50();
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_009469e0(s32);
extern "C" s32 fn_00947311(s32);
extern "C" s16 fn_0094739c(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_006d9e50()
{
    u8 whole_frame[1536];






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
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    u32 v63;
    u32 v64;
    s32 v65;
    s32 v66;
    if (g_00a1599c != fn_0066f4d0()) {
        fn_006d5b50();
    }
    if (*(s8 *)g_00b6b723 == 0) {
        v66 = (u32)g_00b68789;
        do {
            *(s8 *)(v66 - 1) = -1;
            *(s8 *)v66 = 0;
            *(s8 *)(v66 + 1) = 0;
            *(s8 *)(v66 + 2) = 0;
            *(s8 *)(v66 + 6) = 0;
            *(s8 *)(v66 + 3) = 0;
            *(s8 *)(v66 + 4) = 0;
            *(s8 *)(v66 + 5) = 0;
            *(s32 *)(v66 + 7) = 0;
            *(s16 *)(v66 + 11) = 0;
            *(s32 *)(v66 + 13) = 0;
            v66 = v66 + 18;
        } while (v66 < (s32)(u32)g_00b6b723);
        v65 = fn_0066f4d0();
        g_00a1599c = v65;
        v64 = v65 - 2;
        switch ((s32)v64) {
        case 0:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15cec), (u32)g_009899fc);
            break;
        case 1:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15cdc), (u32)g_009899fc);
            break;
        case 2:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15ccc), (u32)g_009899fc);
            break;
        case 3:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15cbc), (u32)g_009899fc);
            break;
        case 5:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15cac), (u32)g_009899fc);
            break;
        case 6:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c9c), (u32)g_009899fc);
            break;
        case 7:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c8c), (u32)g_009899fc);
            break;
        case 8:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c7c), (u32)g_009899fc);
            break;
        case 4:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c6c), (u32)g_009899fc);
            break;
        case 9:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c5c), (u32)g_009899fc);
            break;
        case 10:
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c4c), (u32)g_009899fc);
            break;
        default:
            goto L34_l;
        }
        if (v1 != 0) {
            *(s8 *)g_00b6b723 = 1;
        } else {
            goto L34_l;
        }
    L31_l:;
        ;
        v5 = -1;
        if ((s8)(*(s8 *)(v1 + 12) & 16) == 0) {
            do {
                v9 = fn_009469e0(v1);
                if (v9 != -1) {
                    v63 = v9 - 13;
                    switch ((s32)v63) {
                    case 48:
                        if (v5 != -1) {
                            v59 = v5 * 18;
                            v62 = *(s32 *)((u32)g_00b68790 + v59);
                            if (v62 != 0) {
                                v58 = *(s16 *)((u32)g_00b68794 + v59);
                                v61 = v62;
                                for (v60 = 0; v60 < v58; v60 = v60 + 1, v61 = v61 + 272) {
                                    if (*(s32 *)(v61 + 264) == 0) {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a15af0, v5);
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name, (s32)file_type);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3306);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_005cc7d0();
                                        fn_005a8f60();
                                        fn_00945934(-1);
                                    }
                                }
                            } else {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a15b38, v5);
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3295);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            }
                        }
                        v56 = 0;
                        do {
                            v57 = fn_009469e0(v1);
                        } while ((v57 == 32 || v57 == 13) && v57 != -1);
                        if (v57 != 44) {
                            do {
                                if (v57 == 10 || v57 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)g_00de1f64 + v56) = v57;
                                v56 = v56 + 1;
                                v57 = fn_009469e0(v1);
                            } while (v57 != 44);
                        }
                        *(s8 *)((u32)g_00de1f64 + v56) = 0;
                        v5 = fn_00947311((u32)g_00de1f64);
                        if (v5 >= 0 && v5 < 677) {
                            v54 = 0;
                            do {
                                v55 = fn_009469e0(v1);
                            } while ((v55 == 32 || v55 == 13) && v55 != -1);
                            if (v55 != 44) {
                                do {
                                    if (v55 == 10 || v55 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v54) = v55;
                                    v54 = v54 + 1;
                                    v55 = fn_009469e0(v1);
                                } while (v55 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v54) = 0;
                            v38 = v5 * 18;
                            *(s8 *)((u32)g_00b68788 + v38) = fn_0094739c((u32)g_00de1f64);
                            v52 = 0;
                            v53 = fn_009469e0(v1);
                            while (1) {
                                if ((v53 == 32 || v53 == 13) && v53 != -1) {
                                    v53 = fn_009469e0(v1);
                                } else {
                                    break;
                                }
                            }
                            if (v53 != 44) {
                                do {
                                    if (v53 == 10 || v53 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v52) = v53;
                                    v52 = v52 + 1;
                                    v53 = fn_009469e0(v1);
                                } while (v53 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v52) = 0;
                            *(s8 *)((u32)g_00b68789 + v38) = fn_0094739c((u32)g_00de1f64);
                            v50 = 0;
                            v51 = fn_009469e0(v1);
                            while (1) {
                                if ((v51 == 32 || v51 == 13) && v51 != -1) {
                                    v51 = fn_009469e0(v1);
                                } else {
                                    break;
                                }
                            }
                            if (v51 != 44) {
                                do {
                                    if (v51 == 10 || v51 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v50) = v51;
                                    v50 = v50 + 1;
                                    v51 = fn_009469e0(v1);
                                } while (v51 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v50) = 0;
                            *(s8 *)((u32)g_00b6878a + v38) = fn_0094739c((u32)g_00de1f64);
                            v48 = 0;
                            v49 = fn_009469e0(v1);
                            while (1) {
                                if ((v49 == 32 || v49 == 13) && v49 != -1) {
                                    v49 = fn_009469e0(v1);
                                } else {
                                    break;
                                }
                            }
                            if (v49 != 44) {
                                do {
                                    if (v49 == 10 || v49 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v48) = v49;
                                    v48 = v48 + 1;
                                    v49 = fn_009469e0(v1);
                                } while (v49 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v48) = 0;
                            *(s8 *)((u32)g_00b6878b + v38) = fn_0094739c((u32)g_00de1f64);
                            v46 = 0;
                            v47 = fn_009469e0(v1);
                            while (1) {
                                if ((v47 == 32 || v47 == 13) && v47 != -1) {
                                    v47 = fn_009469e0(v1);
                                } else {
                                    break;
                                }
                            }
                            if (v47 != 44) {
                                do {
                                    if (v47 == 10 || v47 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v46) = v47;
                                    v46 = v46 + 1;
                                    v47 = fn_009469e0(v1);
                                } while (v47 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v46) = 0;
                            v45 = fn_0094739c((u32)g_00de1f64);
                            *(s8 *)((u32)g_00b6878c + v38) = v45;
                            if (v45 < 0) {
                                *(s8 *)((u32)g_00b6878c + v38) = 0;
                            }
                            if (*(s8 *)((u32)g_00b6878c + v38) >= 12) {
                                *(s8 *)((u32)g_00b6878c + v38) = 11;
                            }
                            v43 = 0;
                            do {
                                v44 = fn_009469e0(v1);
                            } while ((v44 == 32 || v44 == 13) && v44 != -1);
                            if (v44 != 44) {
                                do {
                                    if (v44 == 10 || v44 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v43) = v44;
                                    v43 = v43 + 1;
                                    v44 = fn_009469e0(v1);
                                } while (v44 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v43) = 0;
                            *(s8 *)((u32)g_00b6878d + v38) = fn_0094739c((u32)g_00de1f64);
                            v41 = 0;
                            v42 = fn_009469e0(v1);
                            while (1) {
                                if ((v42 == 32 || v42 == 13) && v42 != -1) {
                                    v42 = fn_009469e0(v1);
                                } else {
                                    break;
                                }
                            }
                            if (v42 != 44) {
                                do {
                                    if (v42 == 10 || v42 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v41) = v42;
                                    v41 = v41 + 1;
                                    v42 = fn_009469e0(v1);
                                } while (v42 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v41) = 0;
                            *(s8 *)((u32)g_00b6878e + v38) = fn_0094739c((u32)g_00de1f64);
                            v40 = 0;
                            v39 = fn_009469e0(v1);
                            while (1) {
                                if ((v39 == 32 || v39 == 13) && v39 != -1) {
                                    v39 = fn_009469e0(v1);
                                } else {
                                    break;
                                }
                            }
                            if (v39 != 44) {
                                do {
                                    if (v39 == 10 || v39 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)g_00de1f64 + v40) = v39;
                                    v40 = v40 + 1;
                                    v39 = fn_009469e0(v1);
                                } while (v39 != 44);
                            }
                            *(s8 *)((u32)g_00de1f64 + v40) = 0;
                            *(s8 *)((u32)g_00b6878f + v38) = fn_0094739c((u32)g_00de1f64);
                            if (v39 != 10) {
                                do {
                                    if (v39 == -1) {
                                        break;
                                    }
                                    v39 = fn_009469e0(v1);
                                } while (v39 != 10);
                            }
                            if (*(s8 *)((u32)g_00b6878a + v38) != 0 && *(s8 *)((u32)g_00b68788 + v38) == 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a15bf0, v5);
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3392);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            }
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a15aa0, v5);
                            {
                                u8 file_name_5[256];
                                u8 file_type_6[256];
                                fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 3323);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                        break;
                    case 49:
                        if (v5 == -1) {
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 3401);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        } else {
                            v28 = v5 * 18;
                            v29 = fn_00945667(*(s32 *)((u32)g_00b68790 + v28), *(s16 *)((u32)g_00b68794 + v28) * 272 + 272);
                            if (v29 == 0) {
                                {
                                    u8 file_name_9[256];
                                    u8 file_type_10[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 3408);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            } else {
                                *(s32 *)((u32)g_00b68790 + v28) = v29;
                                v36 = 0;
                                do {
                                    v37 = fn_009469e0(v1);
                                } while ((v37 == 32 || v37 == 13) && v37 != -1);
                                if (v37 != 44) {
                                    do {
                                        if (v37 == 10 || v37 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)g_00de1f64 + v36) = v37;
                                        v36 = v36 + 1;
                                        v37 = fn_009469e0(v1);
                                    } while (v37 != 44);
                                }
                                *(s8 *)((u32)g_00de1f64 + v36) = 0;
                                *(s16 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29) = fn_0094739c((u32)g_00de1f64);
                                v34 = *(s16 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29);
                                v35 = *(s32 *)((u32)g_00b68796 + v28);
                                if (v35 > v34) {
                                    v34 = v35;
                                }
                                *(s32 *)((u32)g_00b68796 + v28) = v34;
                                v32 = 0;
                                do {
                                    v33 = fn_009469e0(v1);
                                } while ((v33 == 32 || v33 == 13) && v33 != -1);
                                if (v33 != 44) {
                                    do {
                                        if (v33 == 10 || v33 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)g_00de1f64 + v32) = v33;
                                        v32 = v32 + 1;
                                        v33 = fn_009469e0(v1);
                                    } while (v33 != 44);
                                }
                                *(s8 *)((u32)g_00de1f64 + v32) = 0;
                                v30 = 0;
                                *(s16 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + 2) = fn_0094739c((u32)g_00de1f64);
                                v31 = fn_009469e0(v1);
                                *(s8 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + 4) = 0;
                                while (1) {
                                    if ((v31 == 32 || v31 == 13) && v31 != -1) {
                                        v31 = fn_009469e0(v1);
                                    } else {
                                        break;
                                    }
                                }
                                if (v31 != 10) {
                                    do {
                                        if (v31 == -1) {
                                            break;
                                        }
                                        v30 = v30 + 1;
                                        *(s8 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + v30 + 3) = v31;
                                        v31 = fn_009469e0(v1);
                                    } while (v31 != 10);
                                }
                                *(s8 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + v30 + 4) = 0;
                                if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a15be0) != 0 && v30 != 0 && fn_0090c120(fn_0090bde0((u32)g_009c382c, *(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + 4)) == 0) {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a15bac, fn_0090bde0((u32)g_009c382c, *(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + 4));
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                }
                                *(s32 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + 264) = 0;
                                *(s32 *)(*(s16 *)((u32)g_00b68794 + v28) * 272 + v29 + 268) = 0;
                                *(s16 *)((u32)g_00b68794 + v28) += 1;
                            }
                        }
                        break;
                    case 58:
                    case 90:
                        if (v5 == -1) {
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 3456);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        } else {
                            v25 = 0;
                            v24 = v5 * 18;
                            v27 = *(s16 *)((u32)g_00b68794 + v24);
                            if (v27 == 0) {
                                {
                                    u8 file_name_13[256];
                                    u8 file_type_14[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 3458);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            } else if (*(s32 *)(v27 * 272 + *(s32 *)((u32)g_00b68790 + v24) - 8) != 0) {
                                {
                                    u8 file_name_15[256];
                                    u8 file_type_16[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 3460);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            } else {
                                do {
                                    v26 = fn_009469e0(v1);
                                } while ((v26 == 32 || v26 == 13) && v26 != -1);
                                if (v26 != 10) {
                                    do {
                                        if (v26 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)g_00de1f64 + v25) = v26;
                                        v25 = v25 + 1;
                                        v26 = fn_009469e0(v1);
                                    } while (v26 != 10);
                                }
                                *(s8 *)((u32)g_00de1f64 + v25) = 0;
                                v21 = fn_00944e46(strlen((s8 *)g_00de1f64) + 1);
                                if (v21 == 0) {
                                    {
                                        u8 file_name_17[256];
                                        u8 file_type_18[256];
                                        fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 3479);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)g_00b68794 + v24) * 272 + *(s32 *)((u32)g_00b68790 + v24) - 8) = v21;
                                    strcpy((s8 *)v21, (s8 *)g_00de1f64);
                                    v19 = 0;
                                    if (*(s8 *)v21 != 0) {
                                        while (1) {
                                            if (*(s8 *)(v21 + v19) == 60) {
                                                v22 = *(s8 *)(v21 + v19 + 1);
                                                v23 = v22 - 67;
                                                switch ((s32)v23) {
                                                default:
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15b74, v22);
                                                    {
                                                        u8 file_name_19[256];
                                                        u8 file_type_20[256];
                                                        fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 3523);
                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                        *(s32 *)g_00b67a34 = 0;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 11:
                                                case 12:
                                                case 13:
                                                case 15:
                                                case 17:
                                                case 22:
                                                case 32:
                                                case 33:
                                                case 35:
                                                case 43:
                                                case 44:
                                                case 45:
                                                case 47:
                                                case 49:
                                                case 54:
                                                    break;
                                                }
                                            }
                                            v20 = v19 + 1;
                                            if (*(s8 *)(v21 + v19 + 1) == 0) {
                                                break;
                                            }
                                            v19 = v20;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    case 69:
                    case 101:
                        if (v5 == -1) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 3535);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        } else {
                            v16 = 0;
                            v15 = v5 * 18;
                            v18 = *(s16 *)((u32)g_00b68794 + v15);
                            if (v18 == 0) {
                                {
                                    u8 file_name_23[256];
                                    u8 file_type_24[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_23, (s32)file_type_24);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 3537);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            } else if (*(s32 *)(v18 * 272 + *(s32 *)((u32)g_00b68790 + v15) - 4) != 0) {
                                {
                                    u8 file_name_25[256];
                                    u8 file_type_26[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_25, (s32)file_type_26);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 3539);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            } else {
                                do {
                                    v17 = fn_009469e0(v1);
                                } while ((v17 == 32 || v17 == 13) && v17 != -1);
                                if (v17 != 10) {
                                    do {
                                        if (v17 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)g_00de1f64 + v16) = v17;
                                        v16 = v16 + 1;
                                        v17 = fn_009469e0(v1);
                                    } while (v17 != 10);
                                }
                                *(s8 *)((u32)g_00de1f64 + v16) = 0;
                                v12 = fn_00944e46(strlen((s8 *)g_00de1f64) + 1);
                                if (v12 == 0) {
                                    {
                                        u8 file_name_27[256];
                                        u8 file_type_28[256];
                                        fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 3558);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)g_00b68794 + v15) * 272 + *(s32 *)((u32)g_00b68790 + v15) - 4) = v12;
                                    strcpy((s8 *)v12, (s8 *)g_00de1f64);
                                    v10 = 0;
                                    if (*(s8 *)v12 != 0) {
                                        while (1) {
                                            if (*(s8 *)(v12 + v10) == 60) {
                                                v13 = *(s8 *)(v12 + v10 + 1);
                                                v14 = v13 - 67;
                                                switch ((s32)v14) {
                                                default:
                                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15b74, v13);
                                                    {
                                                        u8 file_name_29[256];
                                                        u8 file_type_30[256];
                                                        fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 3602);
                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                        *(s32 *)g_00b67a34 = 0;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 11:
                                                case 12:
                                                case 13:
                                                case 15:
                                                case 17:
                                                case 22:
                                                case 32:
                                                case 33:
                                                case 35:
                                                case 43:
                                                case 44:
                                                case 45:
                                                case 47:
                                                case 49:
                                                case 54:
                                                    break;
                                                }
                                            }
                                            v11 = v10 + 1;
                                            if (*(s8 *)(v12 + v10 + 1) == 0) {
                                                break;
                                            }
                                            v10 = v11;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    default:
                        if (v9 != 10) {
                            do {
                                if (v9 == -1) {
                                    break;
                                }
                                v9 = fn_009469e0(v1);
                            } while (v9 != 10);
                        }
                        break;
                    case 0:
                        break;
                    }
                }
            } while ((s8)(*(s8 *)(v1 + 12) & 16) == 0);
        }
        v3 = 0;
        v2 = (u32)g_00b68790;
        v4 = 0;
        do {
            if (*(s32 *)v2 != v3) {
                *(s32 *)(v2 + 6) = *(s32 *)(v2 + 6) * 10;
                v6 = v3;
                if (*(s16 *)(v2 + 4) > (s16)v3) {
                    v6 = v3;
                    v8 = v3;
                    do {
                        v7 = v3 + 272;
                        *(s16 *)(v7 + *(s32 *)v2 - 272) = *(s32 *)(v2 + 6) / *(s16 *)(v3 + *(s32 *)v2);
                        v6 = v6 + *(s16 *)(*(s32 *)v2 + v7 - 272);
                        v8 = v8 + 1;
                        v3 = v7;
                    } while (v8 < *(s16 *)(v2 + 4));
                    v3 = 0;
                }
                *(s32 *)(v2 + 6) = v6;
            } else {
                *(s32 *)v2 = (u32)g_00b68670;
                *(s16 *)(v2 + 4) = 1;
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a15b38, v4);
                {
                    u8 file_name_31[256];
                    u8 file_type_32[256];
                    fn_00944cff((u32)g_00a159b0, v3, v3, (s32)file_name_31, (s32)file_type_32);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 3654);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                    *(s32 *)g_00b67a34 = v3;
                }
            }
            v2 = v2 + 18;
            v4 = v4 + 1;
        } while (v2 < (s32)(u32)g_00b6b72a);
        fn_00945a09(v1);
        return;
    L34_l:;
        ;
        if (*(s8 *)g_00b6b723 == 0) {
            *(s8 *)g_00b6b723 = 1;
            v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a15c3c), (u32)g_009899fc);
            if (v1 == 0) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_33, (s32)file_type_34);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 3268);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            goto L31_l;
        }
        goto L31_l;
    }
}
