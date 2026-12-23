#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_009cf218[];
extern "C" u8 g_009cf224[];
extern "C" u8 g_009cf244[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf2fc[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf31c[];
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf36c[];
extern "C" u8 g_009cf3e4[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf430[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf448[];
extern "C" u8 g_009cf45c[];
extern "C" u8 g_009cf484[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_009cf4dc[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_00ae23a4[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_006699d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_007db100 { u8 body[0x23]; fn_007db100(s32); };
struct fn_007db360 { u8 body[0x23]; fn_007db360(s32); };
struct fn_007db5b0 { u8 body[0x23]; fn_007db5b0(s32); };
struct fn_007db8f0 { u8 body[0x23]; fn_007db8f0(s32); };
struct fn_007dbca0 { u8 body[0x23]; fn_007dbca0(s32); };
struct fn_007dc080 { u8 body[0x23]; fn_007dc080(s32); };
struct fn_007dc3c0 { u8 body[0x23]; fn_007dc3c0(s32); };
struct fn_007dc700 { u8 body[0x23]; fn_007dc700(s32); };
struct fn_007dcae0 { u8 body[0x23]; fn_007dcae0(s32); };
struct fn_007dd400 { u8 body[0x23]; fn_007dd400(s32); };
struct fn_007dd660 { u8 body[0x23]; fn_007dd660(s32); };
struct fn_007dd990 { u8 body[0x23]; fn_007dd990(s32); };
struct fn_007ddcc0 { u8 body[0x23]; fn_007ddcc0(s32); };
struct fn_007de2e0 { u8 body[0x23]; fn_007de2e0(s32); };
struct fn_007de620 { u8 body[0x23]; fn_007de620(s32); };
struct fn_007de960 { u8 body[0x23]; fn_007de960(s32); };
struct fn_007ded90 { u8 body[0x23]; fn_007ded90(s32); };
struct fn_007df180 { u8 body[0x23]; fn_007df180(s32); };
struct fn_007df480 { u8 body[0x23]; fn_007df480(s32); };
struct fn_007df960 { u8 body[0x23]; fn_007df960(s32); };
struct fn_007dfd70 { u8 body[0x23]; fn_007dfd70(s32); };
struct fn_007e01b0 { u8 body[0x23]; fn_007e01b0(s32); };
struct fn_007e0490 { u8 body[0x23]; fn_007e0490(s32); };
struct fn_007e0730 { u8 body[0x23]; fn_007e0730(s32); };
struct fn_007e0af0 { u8 body[0x23]; fn_007e0af0(s32); };
struct fn_007e0ef0 { u8 body[0x23]; fn_007e0ef0(s32); };
struct fn_007e1150 { u8 body[0x23]; fn_007e1150(s32); };
struct fn_007e13d0 { u8 body[0x23]; fn_007e13d0(s32); };
struct fn_007e1610 { u8 body[0x23]; fn_007e1610(s32); };
struct fn_007e1a60 { u8 body[0x23]; fn_007e1a60(s32); };
struct fn_007e1e00 { u8 body[0x23]; fn_007e1e00(s32); };
struct fn_007e21a0 { u8 body[0x23]; fn_007e21a0(s32); };
struct fn_007e2470 { u8 body[0x23]; fn_007e2470(s32); };
struct fn_007e29e0 { u8 body[0x23]; fn_007e29e0(s32); };
struct fn_007e2c30 { u8 body[0x23]; fn_007e2c30(s32); };
struct fn_007e2f80 { u8 body[0x23]; fn_007e2f80(s32); };
struct fn_007e32d0 { u8 body[0x23]; fn_007e32d0(s32); };
struct fn_007e3650 { u8 body[0x23]; fn_007e3650(s32); };
struct fn_007e3a10 { u8 body[0x23]; fn_007e3a10(s32); };
struct fn_007e3d60 { u8 body[0x23]; fn_007e3d60(s32); };
struct fn_007e40f0 { u8 body[0x23]; fn_007e40f0(s32); };
struct fn_007e43c0 { u8 body[0x23]; fn_007e43c0(s32); };
struct fn_007dcf90 { u8 body[0x2b]; fn_007dcf90(s32); };
struct T {
    void fn_0055d420(s32);
};

void T::fn_0055d420(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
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
    s32 v36;
    s32 v37;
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
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    v89 = fn_00945501(43, 4);
    *(s32 *)self = v89;
    if (v89 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x161e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)self = (s32)(u32)new fn_007df180(a1);
        *(s32 *)(*(s32 *)self + 4) = (s32)(u32)new fn_007dd400(a1);
        *(s32 *)(*(s32 *)self + 8) = (s32)(u32)new fn_007e29e0(a1);
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf218 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 12) = (s32)(u32)new fn_007db100(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf244 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 16) = (s32)(u32)new fn_007dbca0(a1);
            *(s32 *)(*(s32 *)self + 20) = (s32)(u32)new fn_007db8f0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf260 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 24) = (s32)(u32)new fn_007dc080(a1);
            *(s32 *)(*(s32 *)self + 28) = (s32)(u32)new fn_007dc3c0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2c0 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 32) = (s32)(u32)new fn_007dcae0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2e4 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 36) = (s32)(u32)new fn_007dcf90(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2fc * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 40) = (s32)(u32)new fn_007dd990(a1);
            *(s32 *)(*(s32 *)self + 44) = (s32)(u32)new fn_007dd660(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf300 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 48) = (s32)(u32)new fn_007ddcc0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf314 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 52) = (s32)(u32)new fn_007de620(a1);
            *(s32 *)(*(s32 *)self + 56) = (s32)(u32)new fn_007de2e0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf338 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 60) = (s32)(u32)new fn_007ded90(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2dc * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 64) = (s32)(u32)new fn_007df480(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf360 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 68) = (s32)(u32)new fn_007dfd70(a1);
            *(s32 *)(*(s32 *)self + 72) = (s32)(u32)new fn_007df960(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf36c * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 76) = (s32)(u32)new fn_007e0490(a1);
            *(s32 *)(*(s32 *)self + 80) = (s32)(u32)new fn_007e01b0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf408 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 84) = (s32)(u32)new fn_007e1150(a1);
            *(s32 *)(*(s32 *)self + 88) = (s32)(u32)new fn_007e0ef0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf434 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 92) = (s32)(u32)new fn_007e1a60(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf45c * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 96) = (s32)(u32)new fn_007e2470(a1);
            *(s32 *)(*(s32 *)self + 100) = (s32)(u32)new fn_007e21a0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf488 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 104) = (s32)(u32)new fn_007e2f80(a1);
            *(s32 *)(*(s32 *)self + 108) = (s32)(u32)new fn_007e2c30(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf4a8 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 112) = (s32)(u32)new fn_007e3650(a1);
            *(s32 *)(*(s32 *)self + 116) = (s32)(u32)new fn_007e32d0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf4f8 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 120) = (s32)(u32)new fn_007e40f0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf430 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 124) = (s32)(u32)new fn_007e1610(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf31c * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 128) = (s32)(u32)new fn_007de960(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2ac * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 132) = (s32)(u32)new fn_007dc700(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf224 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 136) = (s32)(u32)new fn_007db5b0(a1);
        }
        if (fn_006699d0(*(s32 *)g_00ae23a4 + *(s32 *)g_009cfa18 * 198) != 0) {
            *(s32 *)(*(s32 *)self + 140) = (s32)(u32)new fn_007e13d0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf3e4 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 144) = (s32)(u32)new fn_007e0af0(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf4dc * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 148) = (s32)(u32)new fn_007e3d60(a1);
            *(s32 *)(*(s32 *)self + 152) = (s32)(u32)new fn_007e3a10(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf448 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 156) = (s32)(u32)new fn_007e1e00(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf510 * 290 + 284) != 0) {
            *(s32 *)(*(s32 *)self + 160) = (s32)(u32)new fn_007e43c0(a1);
        }
        if (abs(*(s32 *)g_00dd7110) < 0x3e044) {
            *(s32 *)(*(s32 *)self + 164) = (u32)new fn_007db360(0);
        } else {
            *(s32 *)(*(s32 *)self + 164) = (s32)(u32)new fn_007db360(a1);
        }
        if (*(s8 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf484 * 290 + 284) != 0) {
            if (abs(*(s32 *)g_00dd7110) < 0x3e047) {
                *(s32 *)(*(s32 *)self + 168) = (u32)new fn_007e0730(0);
            } else {
                *(s32 *)(*(s32 *)self + 168) = (s32)(u32)new fn_007e0730(a1);
            }
        }
    }
}
