#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t1c { u8 gap[0x10]; Date date; u8 rest[0x4]; Held10t1c() {} ~Held10t1c() {} };

extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_009b8f68[];
extern "C" u8 g_009b9004[];
extern "C" u8 g_009b9138[];
extern "C" u8 g_009b9234[];
extern "C" u8 g_009b933c[];
extern "C" u8 g_009b9470[];
extern "C" u8 g_009b956c[];
extern "C" u8 g_009b9674[];
extern "C" u8 g_009b97a8[];
extern "C" u8 g_009b98a4[];
extern "C" u8 g_009b99ac[];
extern "C" u8 g_009b9ae8[];
extern "C" u8 g_009b9bec[];
extern "C" u8 g_009b9cfc[];
extern "C" u8 g_009b9e38[];
extern "C" u8 g_009b9f3c[];
extern "C" u8 g_009ba04c[];
extern "C" u8 g_009ba188[];
extern "C" u8 g_009ba28c[];
extern "C" u8 g_009ba398[];
extern "C" u8 g_009ba49c[];
extern "C" u8 g_009ba568[];
extern "C" u8 g_009ba63c[];
extern "C" u8 g_009ba728[];
extern "C" u8 g_009ba7dc[];
extern "C" u8 g_009ba89c[];
extern "C" u8 g_009ba9dc[];
extern "C" u8 g_009baae4[];
extern "C" u8 g_009babf4[];
extern "C" u8 g_009bad34[];
extern "C" u8 g_009bae3c[];
extern "C" u8 g_009baf4c[];
extern "C" u8 g_009bb088[];
extern "C" u8 g_009bb190[];
extern "C" u8 g_009bb2a0[];
extern "C" u8 g_009bb388[];
extern "C" u8 g_009bb438[];
extern "C" u8 g_009bb4f0[];
extern "C" u8 g_009bb618[];
extern "C" u8 g_009bb70c[];
extern "C" u8 g_009bb808[];
extern "C" u8 g_009bb920[];
extern "C" u8 g_009bba00[];
extern "C" u8 g_009bbae4[];
extern "C" u8 g_009bbc0c[];
extern "C" u8 g_009bbd00[];
extern "C" u8 g_009bbdfc[];
extern "C" u8 g_009bbf14[];
extern "C" u8 g_009bbff4[];
extern "C" u8 g_009bc0d8[];
extern "C" u8 g_009bc200[];
extern "C" u8 g_009bc2f0[];
extern "C" u8 g_009bc3ec[];
extern "C" u8 g_009bc500[];
extern "C" u8 g_009bc5e0[];
extern "C" u8 g_009bc6c4[];
extern "C" u8 g_009bc808[];
extern "C" u8 g_009bc914[];
extern "C" u8 g_009bca28[];
extern "C" u8 g_009bcb58[];
extern "C" u8 g_009bcc50[];
extern "C" u8 g_009bcd50[];
extern "C" u8 g_009bce78[];
extern "C" u8 g_009bcf6c[];
extern "C" u8 g_009bd068[];
extern "C" u8 g_009bd180[];
extern "C" u8 g_009bd260[];
extern "C" u8 g_009bd344[];
extern "C" u8 g_009bd46c[];
extern "C" u8 g_009bd560[];
extern "C" u8 g_009bd65c[];
extern "C" u8 g_009bd774[];
extern "C" u8 g_009bd854[];
extern "C" u8 g_009bd938[];
extern "C" u8 g_009bda60[];
extern "C" u8 g_009bdb50[];
extern "C" u8 g_009bdc4c[];
extern "C" u8 g_009bdd60[];
extern "C" u8 g_009bde40[];
extern "C" u8 g_009bdf24[];
extern "C" u8 g_009be068[];
extern "C" u8 g_009be174[];
extern "C" u8 g_009be288[];
extern "C" u8 g_009be3b8[];
extern "C" u8 g_009be4b0[];
extern "C" u8 g_009be5b0[];
extern "C" u8 g_009be6a8[];
extern "C" u8 g_009be768[];
extern "C" u8 g_009be834[];
extern "C" u8 g_009be918[];
extern "C" u8 g_009be9c4[];
extern "C" u8 g_009bea78[];
extern "C" u8 g_009beb58[];
extern "C" u8 g_009bec04[];
extern "C" u8 g_009becb8[];
extern "C" u8 g_009bed88[];
extern "C" u8 g_009bee20[];
extern "C" u8 g_009beebc[];
extern "C" u8 g_009beff0[];
extern "C" u8 g_009bf0ec[];
extern "C" u8 g_009bf1f4[];
extern "C" u8 g_009bf314[];
extern "C" u8 g_009bf3fc[];
extern "C" u8 g_009bf4ec[];
extern "C" u8 g_009bf620[];
extern "C" u8 g_009bf71c[];
extern "C" u8 g_009bf824[];
extern "C" u8 g_009bf944[];
extern "C" u8 g_009bfa2c[];
extern "C" u8 g_009bfb1c[];
extern "C" u8 g_009bfc50[];
extern "C" u8 g_009bfd4c[];
extern "C" u8 g_009bfe50[];
extern "C" u8 g_009bff70[];
extern "C" u8 g_009c0058[];
extern "C" u8 g_009c0148[];
extern "C" u8 g_009c0294[];
extern "C" u8 g_009c03a8[];
extern "C" u8 g_009c04c8[];
extern "C" u8 g_009c0600[];
extern "C" u8 g_009c0704[];
extern "C" u8 g_009c080c[];
extern "C" u8 g_009c08e8[];
extern "C" u8 g_009c098c[];
extern "C" u8 g_009c0a3c[];
extern "C" u8 g_009c0b08[];
extern "C" u8 g_009c0b98[];
extern "C" u8 g_009c0c30[];
extern "C" u8 g_009c0c7c[];
extern "C" u8 g_009c0cdc[];
extern "C" u8 g_009c0d30[];
extern "C" u8 g_009c0da8[];
extern "C" u8 g_009c0de4[];
extern "C" u8 g_009c0e1c[];
extern "C" u8 g_009c0e5c[];
extern "C" u8 g_009c0ea8[];
extern "C" u8 g_009c0efc[];
extern "C" u8 g_009c0f50[];
extern "C" u8 g_009c0fa8[];
extern "C" u8 g_009c1078[];
extern "C" u8 g_009c116c[];
extern "C" u8 g_009c1198[];
extern "C" u8 g_009c11e4[];
extern "C" u8 g_009c1230[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b74434;
extern "C" u8 g_00de1f64[];
s32 fn_004b0700(s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e4fa0(s32, s32, s32);
void fn_007e52c0(s32, s32, s32);
void fn_007e5780(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0054c3b0(s32, s32, s32);
    void fn_005576e0(s32, s32, s32);
    s8 fn_0055ce40(s32, s32, s32, s32, s32);
    s32 fn_00729500(s32, s32, s32, s32, s32);
    s32 fn_00785830(s32);
    s32 fn_007e6f20(s32);
};

void T::fn_005576e0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[12560];
    s32 self = (s32)this;




    s32 local_100008;






    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s8 v6;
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
    s8 v25;
    s8 v26;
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
    s16 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s8 v48;
    s8 v49;
    s8 v50;
    s8 v51;
    s8 v52;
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
    s8 v72;
    s8 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s8 v78;
    s8 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s8 v87;
    s8 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s8 v93;
    s8 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s8 v100;
    s8 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s8 v106;
    s8 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s8 v117;
    s8 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s8 v122;
    s8 v123;
    s16 v124;
    s8 v125;
    s8 v126;
    s8 v127;
    s8 v128;
    s8 v129;
    s8 v130;
    s8 v131;
    s8 v132;
    s8 v133;
    s8 v134;
    s8 v135;
    s8 v136;
    s8 v137;
    s8 v138;
    s8 v139;
    s8 v140;
    *&(*(s8 *)(whole_frame + 2)) = 0;
    Held10t1c o_frame_a0;
    Held0t1f o_frame_0;
    v81 = 0;
    v86 = 0;
    v2 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v25 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v5 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    *&local_100008 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v43 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    *(s8 *)&(*(s32 *)(whole_frame + 56)) = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 56)) + 1) = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 56)) + 2) = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 56)) + 3) = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v47 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v50 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v53 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v44 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    *&(*(s8 *)(whole_frame + 2)) += 2;
    fn_007e52c0(a1, (u32)&(*(s8 *)(whole_frame + 2)), (u32)(u8 *)&o_frame_a0);
    if (((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++) != 0) {
        fn_007e4fa0(a1, (u32)&(*(s8 *)(whole_frame + 2)), (u32)(u8 *)&o_frame_0);
        v86 = 0;
        if (((T *)g_00b74434)->fn_007e6f20(*(s32 *)((u8 *)&o_frame_0 + 8) * 107 + g_00ae23d0) == 0) {
            v86 = 1;
        }
        v81 = 1;
        if (fn_004b0700(*(s32 *)((u8 *)&o_frame_0 + 8)) != 0) {
            v124 = *(s16 *)((u8 *)&o_frame_0 + 12);
            if (v124 != 1048 && v124 != 1049 && v124 != 160) {
                v81 = 1;
                if (*(s16 *)((u8 *)&o_frame_0 + 14) == 0) {
                    goto L9_l;
                }
            }
            v86 = 0;
            v81 = 1;
        }
    }
L9_l:;
    ;
    v1 = fn_0053e990(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_a0 + 12) * 110, *(s32 *)&o_frame_a0, *(s32 *)((u8 *)&o_frame_a0 + 4), *(s32 *)((u8 *)&o_frame_a0 + 8), (u32)((u8 *)&o_frame_a0 + 16));
    if (v81 != 0) {
        *(s32 *)((u8 *)&o_frame_a0 + 24) = ((T *)g_00b6b7c0)->fn_00729500(*(s32 *)((u8 *)&o_frame_0 + 27), *(s32 *)((u8 *)&o_frame_0 + 17), *(s32 *)((u8 *)&o_frame_0 + 21), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2));
    }
    if (a2 == 0) {
        fn_0053e140(*(s32 *)&o_frame_a0, *(s32 *)((u8 *)&o_frame_a0 + 4), *(s32 *)((u8 *)&o_frame_a0 + 8), (u32)(*(u8 (*)[200])(whole_frame + 204)), 200, 5, *(s32 *)((u8 *)&o_frame_a0 + 12));
        if (v25 > -1) {
            if (v25 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c1230, (u32)(*(u8 (*)[200])(whole_frame + 204)));
                goto L20_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009c11e4, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25);
        } else {
            fn_007e5780(v5, (u32)(*(u8 (*)[32])(whole_frame + 516)), 30, 0);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009c1198, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[32])(whole_frame + 516)));
        }
    L20_l:;
        ;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (v1 != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 204)), 2009, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_a0 + 12) * 110);
        }
    } else {
        fn_0053e140(*(s32 *)&o_frame_a0, *(s32 *)((u8 *)&o_frame_a0 + 4), *(s32 *)((u8 *)&o_frame_a0 + 8), (u32)(*(u8 (*)[200])(whole_frame + 204)), 200, 1, *(s32 *)((u8 *)&o_frame_a0 + 12));
        if (v43 != 0) {
            Date o_frame_188(*&local_100008, v43);
            ((T *)(u32)(u8 *)&o_frame_188)->fn_0054c3b0((u32)(*(u8 (*)[100])(whole_frame + 416)), 100, 255);
        }
        if (v81 != 0) {
            v122 = *(s8 *)((u8 *)&o_frame_0 + 25);
            v123 = *(s8 *)((u8 *)&o_frame_0 + 26);
            if (v122 >= v123) {
                fn_0066f4e0((u32)(*(u8 (*)[12])(whole_frame + 4)), (u32)g_009c116c, v122, v123);
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[12])(whole_frame + 4)), (u32)g_009c116c, v123, v122);
            }
        }
        ((T *)self)->fn_0055ce40((u32)&(*(s32 *)(whole_frame + 56)), (u32)(*(u8 (*)[100])(whole_frame + 68)), 100, v53, 4);
        if (*(s8 *)((u8 *)&(*(s32 *)(whole_frame + 56)) + 3) == 0 && v53 != 0) {
            v120 = *(s32 *)((u8 *)&o_frame_0 + 21);
            v121 = v120 * 9;
            if (v86 != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c1078, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 82), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v120 * 5 + *(s32 *)g_00ae23b4 + v121 * 64 + 82), *(s8 *)(v120 * 5 + *(s32 *)g_00ae23b4 + v121 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v5, g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 56, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v120 * 5 + *(s32 *)g_00ae23b4 + v121 * 64 + 56);
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0fa8, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v120 * 5 + *(s32 *)g_00ae23b4 + v121 * 64 + 82), *(s8 *)(v120 * 5 + *(s32 *)g_00ae23b4 + v121 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v120 * 5 + *(s32 *)g_00ae23b4 + v121 * 64 + 56);
            }
            ((T *)a3)->fn_004ae660((u32)(*(u8 (*)[10000])(whole_frame + 1548)));
            if (v81 != 0) {
                v118 = *(s8 *)((u8 *)&o_frame_0 + 25);
                if (v118 > -1) {
                    v117 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    v119 = v118 - v117;
                    if (v119 > 5) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0f50, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                    } else if (v119 > 3) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0efc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                    } else if (v118 > v117) {
                        v115 = *(s32 *)((u8 *)&o_frame_0 + 17);
                        v116 = v115 * 9;
                        if (v118 + v117 > 5) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0ea8, *(s8 *)(*(s32 *)g_00ae23b4 + v115 * 5 + v116 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v115 * 5 + v116 * 64 + 82), *(s32 *)g_00ae23b4 + v115 * 5 + v116 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                        } else {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0e5c, *(s8 *)(*(s32 *)g_00ae23b4 + v115 * 5 + v116 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v115 * 5 + v116 * 64 + 82), *(s32 *)g_00ae23b4 + v115 * 5 + v116 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                        }
                    } else {
                        if (v118 != 0) {
                            if (v118 == v117 && v118 + v117 > 5) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0e1c, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                goto L70_l;
                            }
                            if (v118 == v117) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0de4, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                goto L70_l;
                            }
                        } else if (v118 == v117) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0da8, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                            goto L70_l;
                        }
                        if (v119 < -5) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0d30, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                        } else if (v119 < -3) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0cdc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                        } else {
                            v113 = *(s32 *)((u8 *)&o_frame_0 + 17);
                            v114 = v113 * 9;
                            if (v118 + v117 > 5) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0c7c, *(s8 *)(*(s32 *)g_00ae23b4 + v113 * 5 + v114 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v113 * 5 + v114 * 64 + 82), *(s32 *)g_00ae23b4 + v113 * 5 + v114 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                            } else {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0c30, *(s8 *)(*(s32 *)g_00ae23b4 + v113 * 5 + v114 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v113 * 5 + v114 * 64 + 82), *(s32 *)g_00ae23b4 + v113 * 5 + v114 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                            }
                        }
                    }
                L70_l:;
                    ;
                    ((T *)a3)->fn_004ae770((u32)(*(u8 (*)[10000])(whole_frame + 1548)));
                    if (*(s32 *)((u8 *)&o_frame_a0 + 24) != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[12])(whole_frame + 4)), 2003, *(s32 *)((u8 *)&o_frame_0 + 27));
                    }
                }
            }
            if (v1 != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 204)), 2009, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_a0 + 12) * 110);
            }
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, 2005, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581);
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + 56, 2005, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 21) * 581);
        } else {
            if (v25 > -1) {
                if (v25 == 1) {
                    v26 = ((T *)self)->fn_0055ce40((u32)&(*(s32 *)(whole_frame + 56)), (u32)(*(u8 (*)[100])(whole_frame + 68)), 100, v53, 5);
                } else {
                    v26 = ((T *)self)->fn_0055ce40((u32)&(*(s32 *)(whole_frame + 56)), (u32)(*(u8 (*)[100])(whole_frame + 68)), 100, v53, 6);
                }
                if (v47 == 0) {
                    if (v25 == 1) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0b98, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                        } else if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0b08, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                        } else {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0a3c, v26, v26, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
                            goto L569_l;
                        }
                    } else {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c098c, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                            goto L475_l;
                        }
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c08e8, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                            goto L475_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c080c, v26, v26, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
                        goto L241_l;
                    }
                } else {
                    if (v47 == 1) {
                        if (v50 == 1) {
                            if (v86 != 0) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0704, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v111 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v112 = v111 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0600, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v111 * 5 + *(s32 *)g_00ae23b4 + v112 * 64 + 82), *(s8 *)(v111 * 5 + *(s32 *)g_00ae23b4 + v112 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v111 * 5 + *(s32 *)g_00ae23b4 + v112 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c04c8, v26, v26, 100, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v111 * 5 + *(s32 *)g_00ae23b4 + v112 * 64 + 82), *(s8 *)(v111 * 5 + *(s32 *)g_00ae23b4 + v112 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v111 * 5 + *(s32 *)g_00ae23b4 + v112 * 64 + 56);
                                        }
                                    }
                                } else if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c03a8, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                } else {
                                    v109 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v110 = v109 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0294, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v109 * 5 + *(s32 *)g_00ae23b4 + v110 * 64 + 82), *(s8 *)(v109 * 5 + *(s32 *)g_00ae23b4 + v110 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v109 * 5 + *(s32 *)g_00ae23b4 + v110 * 64 + 56);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0148, v26, v26, 100, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v109 * 5 + *(s32 *)g_00ae23b4 + v110 * 64 + 82), *(s8 *)(v109 * 5 + *(s32 *)g_00ae23b4 + v110 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v109 * 5 + *(s32 *)g_00ae23b4 + v110 * 64 + 56);
                                    }
                                }
                                if (v81 != 0) {
                                    v107 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v106 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v108 = v107 - v106;
                                    if (v108 > 5) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0f50, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    } else if (v108 > 3) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0efc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    } else if (v107 > v106) {
                                        v104 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        v105 = v104 * 9;
                                        if (v107 + v106 > 5) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0ea8, *(s8 *)(*(s32 *)g_00ae23b4 + v104 * 5 + v105 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v104 * 5 + v105 * 64 + 82), *(s32 *)g_00ae23b4 + v104 * 5 + v105 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0e5c, *(s8 *)(*(s32 *)g_00ae23b4 + v104 * 5 + v105 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v104 * 5 + v105 * 64 + 82), *(s32 *)g_00ae23b4 + v104 * 5 + v105 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        }
                                    } else {
                                        if (v107 != 0) {
                                            if (v107 == v106 && v107 + v106 > 5) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0e1c, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                                goto L154_l;
                                            }
                                            if (v107 == v106) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0de4, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                                goto L154_l;
                                            }
                                        } else if (v107 == v106) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0da8, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            goto L154_l;
                                        }
                                        if (v108 < -5) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0d30, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else if (v108 < -3) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0cdc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else {
                                            v102 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                            v103 = v102 * 9;
                                            if (v107 + v106 > 5) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0c7c, *(s8 *)(*(s32 *)g_00ae23b4 + v102 * 5 + v103 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v102 * 5 + v103 * 64 + 82), *(s32 *)g_00ae23b4 + v102 * 5 + v103 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            } else {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0c30, *(s8 *)(*(s32 *)g_00ae23b4 + v102 * 5 + v103 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v102 * 5 + v103 * 64 + 82), *(s32 *)g_00ae23b4 + v102 * 5 + v103 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            }
                                        }
                                    }
                                L154_l:;
                                    ;
                                    strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 1548)), (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 548)));
                                    goto L569_l;
                                }
                                goto L569_l;
                            }
                            v101 = *(s8 *)((u8 *)&o_frame_0 + 25);
                            v100 = *(s8 *)((u8 *)&o_frame_0 + 26);
                            if (v101 > v100) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009c0058, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v70 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v71 = v70 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bff70, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v70 * 5 + *(s32 *)g_00ae23b4 + v71 * 64 + 82), *(s8 *)(v70 * 5 + *(s32 *)g_00ae23b4 + v71 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v70 * 5 + *(s32 *)g_00ae23b4 + v71 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bfe50, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v70 * 5 + *(s32 *)g_00ae23b4 + v71 * 64 + 82), *(s8 *)(v70 * 5 + *(s32 *)g_00ae23b4 + v71 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v70 * 5 + *(s32 *)g_00ae23b4 + v71 * 64 + 56);
                                            goto L422_l;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bfd4c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                        goto L543_l;
                                    }
                                    v41 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v42 = v41 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bfc50, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v41 * 5 + *(s32 *)g_00ae23b4 + v42 * 64 + 82), *(s8 *)(v41 * 5 + *(s32 *)g_00ae23b4 + v42 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v41 * 5 + *(s32 *)g_00ae23b4 + v42 * 64 + 56);
                                        goto L543_l;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bfb1c, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v41 * 5 + *(s32 *)g_00ae23b4 + v42 * 64 + 82), *(s8 *)(v41 * 5 + *(s32 *)g_00ae23b4 + v42 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v41 * 5 + *(s32 *)g_00ae23b4 + v42 * 64 + 56);
                                    goto L568_l;
                                }
                            } else if (v101 < v100) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bfa2c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v68 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v69 = v68 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf944, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v68 * 5 + *(s32 *)g_00ae23b4 + v69 * 64 + 82), *(s8 *)(v68 * 5 + *(s32 *)g_00ae23b4 + v69 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v68 * 5 + *(s32 *)g_00ae23b4 + v69 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf824, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v68 * 5 + *(s32 *)g_00ae23b4 + v69 * 64 + 82), *(s8 *)(v68 * 5 + *(s32 *)g_00ae23b4 + v69 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v68 * 5 + *(s32 *)g_00ae23b4 + v69 * 64 + 56);
                                            goto L422_l;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf71c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                        goto L543_l;
                                    }
                                    v39 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v40 = v39 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf620, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v39 * 5 + *(s32 *)g_00ae23b4 + v40 * 64 + 82), *(s8 *)(v39 * 5 + *(s32 *)g_00ae23b4 + v40 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v39 * 5 + *(s32 *)g_00ae23b4 + v40 * 64 + 56);
                                        goto L543_l;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf4ec, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v39 * 5 + *(s32 *)g_00ae23b4 + v40 * 64 + 82), *(s8 *)(v39 * 5 + *(s32 *)g_00ae23b4 + v40 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v39 * 5 + *(s32 *)g_00ae23b4 + v40 * 64 + 56);
                                    goto L568_l;
                                }
                            } else if (v25 == 1) {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf3fc, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                } else {
                                    v66 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v67 = v66 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf314, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v66 * 5 + *(s32 *)g_00ae23b4 + v67 * 64 + 82), *(s8 *)(v66 * 5 + *(s32 *)g_00ae23b4 + v67 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v66 * 5 + *(s32 *)g_00ae23b4 + v67 * 64 + 56);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf1f4, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v66 * 5 + *(s32 *)g_00ae23b4 + v67 * 64 + 82), *(s8 *)(v66 * 5 + *(s32 *)g_00ae23b4 + v67 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v66 * 5 + *(s32 *)g_00ae23b4 + v67 * 64 + 56);
                                        goto L422_l;
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bf0ec, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    goto L543_l;
                                }
                                v37 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                v38 = v37 * 9;
                                if (v43 == 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009beff0, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v37 * 5 + *(s32 *)g_00ae23b4 + v38 * 64 + 82), *(s8 *)(v37 * 5 + *(s32 *)g_00ae23b4 + v38 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v37 * 5 + *(s32 *)g_00ae23b4 + v38 * 64 + 56);
                                    goto L543_l;
                                }
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009beebc, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v37 * 5 + *(s32 *)g_00ae23b4 + v38 * 64 + 82), *(s8 *)(v37 * 5 + *(s32 *)g_00ae23b4 + v38 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v37 * 5 + *(s32 *)g_00ae23b4 + v38 * 64 + 56);
                                goto L568_l;
                            }
                        } else {
                            if (v25 == 1) {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bee20, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                    goto L93_l;
                                }
                                if (v43 == 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bed88, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                    goto L93_l;
                                }
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009becb8, v26, v26, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
                                goto L217_l;
                            }
                            if (v44 != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bec04, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                goto L475_l;
                            }
                            if (v43 == 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009beb58, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                goto L475_l;
                            }
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bea78, v26, v26, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
                            goto L241_l;
                        }
                    } else {
                        if (v47 == 4) {
                            if (v25 == 1) {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be9c4, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                    goto L93_l;
                                }
                                if (v43 == 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be918, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                    goto L93_l;
                                }
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be834, v26, v26, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
                                goto L217_l;
                            }
                            if (v44 != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be768, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                goto L475_l;
                            }
                            if (v43 == 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be6a8, v26, v26, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), v50);
                                goto L475_l;
                            }
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be5b0, v26, v26, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
                            goto L241_l;
                        }
                        if (v47 == 2) {
                            if (v86 != 0) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be4b0, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v98 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v99 = v98 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be3b8, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v98 * 5 + *(s32 *)g_00ae23b4 + v99 * 64 + 82), *(s8 *)(v98 * 5 + *(s32 *)g_00ae23b4 + v99 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v98 * 5 + *(s32 *)g_00ae23b4 + v99 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be288, v26, v26, 100, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v98 * 5 + *(s32 *)g_00ae23b4 + v99 * 64 + 82), *(s8 *)(v98 * 5 + *(s32 *)g_00ae23b4 + v99 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v98 * 5 + *(s32 *)g_00ae23b4 + v99 * 64 + 56);
                                        }
                                    }
                                } else if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be174, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                } else {
                                    v96 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v97 = v96 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009be068, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v96 * 5 + *(s32 *)g_00ae23b4 + v97 * 64 + 82), *(s8 *)(v96 * 5 + *(s32 *)g_00ae23b4 + v97 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v96 * 5 + *(s32 *)g_00ae23b4 + v97 * 64 + 56);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bdf24, v26, v26, 100, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v96 * 5 + *(s32 *)g_00ae23b4 + v97 * 64 + 82), *(s8 *)(v96 * 5 + *(s32 *)g_00ae23b4 + v97 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v96 * 5 + *(s32 *)g_00ae23b4 + v97 * 64 + 56);
                                    }
                                }
                                if (v81 != 0) {
                                    v94 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v93 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v95 = v94 - v93;
                                    if (v95 > 5) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0f50, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    } else if (v95 > 3) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0efc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    } else if (v94 > v93) {
                                        v91 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        v92 = v91 * 9;
                                        if (v94 + v93 > 5) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0ea8, *(s8 *)(*(s32 *)g_00ae23b4 + v91 * 5 + v92 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v91 * 5 + v92 * 64 + 82), *(s32 *)g_00ae23b4 + v91 * 5 + v92 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0e5c, *(s8 *)(*(s32 *)g_00ae23b4 + v91 * 5 + v92 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v91 * 5 + v92 * 64 + 82), *(s32 *)g_00ae23b4 + v91 * 5 + v92 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        }
                                    } else {
                                        if (v94 != 0) {
                                            if (v94 == v93 && v94 + v93 > 5) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0e1c, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                                goto L294_l;
                                            }
                                            if (v94 == v93) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0de4, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                                goto L294_l;
                                            }
                                        } else if (v94 == v93) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0da8, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            goto L294_l;
                                        }
                                        if (v95 < -5) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0d30, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else if (v95 < -3) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0cdc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else {
                                            v89 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                            v90 = v89 * 9;
                                            if (v94 + v93 > 5) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0c7c, *(s8 *)(*(s32 *)g_00ae23b4 + v89 * 5 + v90 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v89 * 5 + v90 * 64 + 82), *(s32 *)g_00ae23b4 + v89 * 5 + v90 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            } else {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0c30, *(s8 *)(*(s32 *)g_00ae23b4 + v89 * 5 + v90 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v89 * 5 + v90 * 64 + 82), *(s32 *)g_00ae23b4 + v89 * 5 + v90 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            }
                                        }
                                    }
                                L294_l:;
                                    ;
                                    strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 1548)), (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 548)));
                                    goto L569_l;
                                }
                                goto L569_l;
                            }
                            v88 = *(s8 *)((u8 *)&o_frame_0 + 25);
                            v87 = *(s8 *)((u8 *)&o_frame_0 + 26);
                            if (v88 > v87) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bde40, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v64 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v65 = v64 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bdd60, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v64 * 5 + *(s32 *)g_00ae23b4 + v65 * 64 + 82), *(s8 *)(v64 * 5 + *(s32 *)g_00ae23b4 + v65 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v64 * 5 + *(s32 *)g_00ae23b4 + v65 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bdc4c, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v64 * 5 + *(s32 *)g_00ae23b4 + v65 * 64 + 82), *(s8 *)(v64 * 5 + *(s32 *)g_00ae23b4 + v65 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v64 * 5 + *(s32 *)g_00ae23b4 + v65 * 64 + 56);
                                            goto L422_l;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bdb50, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                        goto L543_l;
                                    }
                                    v35 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v36 = v35 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bda60, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v35 * 5 + *(s32 *)g_00ae23b4 + v36 * 64 + 82), *(s8 *)(v35 * 5 + *(s32 *)g_00ae23b4 + v36 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v35 * 5 + *(s32 *)g_00ae23b4 + v36 * 64 + 56);
                                        goto L543_l;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd938, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v35 * 5 + *(s32 *)g_00ae23b4 + v36 * 64 + 82), *(s8 *)(v35 * 5 + *(s32 *)g_00ae23b4 + v36 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v35 * 5 + *(s32 *)g_00ae23b4 + v36 * 64 + 56);
                                    goto L568_l;
                                }
                            } else if (v88 < v87) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd854, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v62 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v63 = v62 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd774, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v62 * 5 + *(s32 *)g_00ae23b4 + v63 * 64 + 82), *(s8 *)(v62 * 5 + *(s32 *)g_00ae23b4 + v63 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v62 * 5 + *(s32 *)g_00ae23b4 + v63 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd65c, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v62 * 5 + *(s32 *)g_00ae23b4 + v63 * 64 + 82), *(s8 *)(v62 * 5 + *(s32 *)g_00ae23b4 + v63 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v62 * 5 + *(s32 *)g_00ae23b4 + v63 * 64 + 56);
                                            goto L422_l;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd560, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                        goto L543_l;
                                    }
                                    v33 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v34 = v33 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd46c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v33 * 5 + *(s32 *)g_00ae23b4 + v34 * 64 + 82), *(s8 *)(v33 * 5 + *(s32 *)g_00ae23b4 + v34 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v33 * 5 + *(s32 *)g_00ae23b4 + v34 * 64 + 56);
                                        goto L543_l;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd344, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v33 * 5 + *(s32 *)g_00ae23b4 + v34 * 64 + 82), *(s8 *)(v33 * 5 + *(s32 *)g_00ae23b4 + v34 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v33 * 5 + *(s32 *)g_00ae23b4 + v34 * 64 + 56);
                                    goto L568_l;
                                }
                            } else if (v25 == 1) {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd260, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                } else {
                                    v60 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v61 = v60 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd180, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v60 * 5 + *(s32 *)g_00ae23b4 + v61 * 64 + 82), *(s8 *)(v60 * 5 + *(s32 *)g_00ae23b4 + v61 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v60 * 5 + *(s32 *)g_00ae23b4 + v61 * 64 + 56);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bd068, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v60 * 5 + *(s32 *)g_00ae23b4 + v61 * 64 + 82), *(s8 *)(v60 * 5 + *(s32 *)g_00ae23b4 + v61 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v60 * 5 + *(s32 *)g_00ae23b4 + v61 * 64 + 56);
                                        goto L422_l;
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bcf6c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    goto L543_l;
                                }
                                v31 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                v32 = v31 * 9;
                                if (v43 == 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bce78, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v31 * 5 + *(s32 *)g_00ae23b4 + v32 * 64 + 82), *(s8 *)(v31 * 5 + *(s32 *)g_00ae23b4 + v32 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v31 * 5 + *(s32 *)g_00ae23b4 + v32 * 64 + 56);
                                    goto L543_l;
                                }
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bcd50, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v31 * 5 + *(s32 *)g_00ae23b4 + v32 * 64 + 82), *(s8 *)(v31 * 5 + *(s32 *)g_00ae23b4 + v32 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v31 * 5 + *(s32 *)g_00ae23b4 + v32 * 64 + 56);
                                goto L568_l;
                            }
                        } else if (v47 == 3) {
                            if (v86 != 0) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bcc50, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v84 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v85 = v84 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bcb58, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v84 * 5 + *(s32 *)g_00ae23b4 + v85 * 64 + 82), *(s8 *)(v84 * 5 + *(s32 *)g_00ae23b4 + v85 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v84 * 5 + *(s32 *)g_00ae23b4 + v85 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bca28, v26, v26, 100, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v84 * 5 + *(s32 *)g_00ae23b4 + v85 * 64 + 82), *(s8 *)(v84 * 5 + *(s32 *)g_00ae23b4 + v85 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v84 * 5 + *(s32 *)g_00ae23b4 + v85 * 64 + 56);
                                        }
                                    }
                                } else if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc914, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                } else {
                                    v82 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v83 = v82 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc808, v26, v26, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v82 * 5 + *(s32 *)g_00ae23b4 + v83 * 64 + 82), *(s8 *)(v82 * 5 + *(s32 *)g_00ae23b4 + v83 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v82 * 5 + *(s32 *)g_00ae23b4 + v83 * 64 + 56);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc6c4, v26, v26, 100, *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v82 * 5 + *(s32 *)g_00ae23b4 + v83 * 64 + 82), *(s8 *)(v82 * 5 + *(s32 *)g_00ae23b4 + v83 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), g_00ae23d0 + *(s32 *)((u8 *)&o_frame_0 + 8) * 107 + 4, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, v82 * 5 + *(s32 *)g_00ae23b4 + v83 * 64 + 56);
                                    }
                                }
                                if (v81 != 0) {
                                    v79 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v78 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v80 = v79 - v78;
                                    if (v80 > 5) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0f50, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    } else if (v80 > 3) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0efc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    } else if (v79 > v78) {
                                        v76 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        v77 = v76 * 9;
                                        if (v79 + v78 > 5) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0ea8, *(s8 *)(*(s32 *)g_00ae23b4 + v76 * 5 + v77 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v76 * 5 + v77 * 64 + 82), *(s32 *)g_00ae23b4 + v76 * 5 + v77 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0e5c, *(s8 *)(*(s32 *)g_00ae23b4 + v76 * 5 + v77 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v76 * 5 + v77 * 64 + 82), *(s32 *)g_00ae23b4 + v76 * 5 + v77 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        }
                                    } else {
                                        if (v79 != 0) {
                                            if (v79 == v78 && v79 + v78 > 5) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0e1c, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                                goto L382_l;
                                            }
                                            if (v79 == v78) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0de4, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                                goto L382_l;
                                            }
                                        } else if (v79 == v78) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0da8, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            goto L382_l;
                                        }
                                        if (v80 < -5) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0d30, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else if (v80 < -3) {
                                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0cdc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                        } else {
                                            v74 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                            v75 = v74 * 9;
                                            if (v79 + v78 > 5) {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0c7c, *(s8 *)(*(s32 *)g_00ae23b4 + v74 * 5 + v75 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v74 * 5 + v75 * 64 + 82), *(s32 *)g_00ae23b4 + v74 * 5 + v75 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            } else {
                                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 548)), (u32)g_009c0c30, *(s8 *)(*(s32 *)g_00ae23b4 + v74 * 5 + v75 * 64 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v74 * 5 + v75 * 64 + 82), *(s32 *)g_00ae23b4 + v74 * 5 + v75 * 64 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                            }
                                        }
                                    }
                                L382_l:;
                                    ;
                                    strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 1548)), (s8 *)(u32)(*(u8 (*)[1000])(whole_frame + 548)));
                                    goto L569_l;
                                }
                                goto L569_l;
                            }
                            v73 = *(s8 *)((u8 *)&o_frame_0 + 25);
                            v72 = *(s8 *)((u8 *)&o_frame_0 + 26);
                            if (v73 > v72) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc5e0, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v58 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v59 = v58 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc500, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v58 * 5 + *(s32 *)g_00ae23b4 + v59 * 64 + 82), *(s8 *)(v58 * 5 + *(s32 *)g_00ae23b4 + v59 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v58 * 5 + *(s32 *)g_00ae23b4 + v59 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc3ec, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v58 * 5 + *(s32 *)g_00ae23b4 + v59 * 64 + 82), *(s8 *)(v58 * 5 + *(s32 *)g_00ae23b4 + v59 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v58 * 5 + *(s32 *)g_00ae23b4 + v59 * 64 + 56);
                                            goto L422_l;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc2f0, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                        goto L543_l;
                                    }
                                    v29 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v30 = v29 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc200, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v29 * 5 + *(s32 *)g_00ae23b4 + v30 * 64 + 82), *(s8 *)(v29 * 5 + *(s32 *)g_00ae23b4 + v30 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v29 * 5 + *(s32 *)g_00ae23b4 + v30 * 64 + 56);
                                        goto L543_l;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bc0d8, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v29 * 5 + *(s32 *)g_00ae23b4 + v30 * 64 + 82), *(s8 *)(v29 * 5 + *(s32 *)g_00ae23b4 + v30 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v29 * 5 + *(s32 *)g_00ae23b4 + v30 * 64 + 56);
                                    goto L568_l;
                                }
                            } else if (v73 < v72) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bbff4, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    } else {
                                        v56 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v57 = v56 * 9;
                                        if (v43 == 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bbf14, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v56 * 5 + *(s32 *)g_00ae23b4 + v57 * 64 + 82), *(s8 *)(v56 * 5 + *(s32 *)g_00ae23b4 + v57 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v56 * 5 + *(s32 *)g_00ae23b4 + v57 * 64 + 56);
                                        } else {
                                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bbdfc, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v56 * 5 + *(s32 *)g_00ae23b4 + v57 * 64 + 82), *(s8 *)(v56 * 5 + *(s32 *)g_00ae23b4 + v57 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v56 * 5 + *(s32 *)g_00ae23b4 + v57 * 64 + 56);
                                            goto L422_l;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bbd00, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                        goto L543_l;
                                    }
                                    v27 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v28 = v27 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bbc0c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v27 * 5 + *(s32 *)g_00ae23b4 + v28 * 64 + 82), *(s8 *)(v27 * 5 + *(s32 *)g_00ae23b4 + v28 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v27 * 5 + *(s32 *)g_00ae23b4 + v28 * 64 + 56);
                                        goto L543_l;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bbae4, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v27 * 5 + *(s32 *)g_00ae23b4 + v28 * 64 + 82), *(s8 *)(v27 * 5 + *(s32 *)g_00ae23b4 + v28 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v27 * 5 + *(s32 *)g_00ae23b4 + v28 * 64 + 56);
                                    goto L568_l;
                                }
                            } else if (v25 == 1) {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bba00, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                } else {
                                    v54 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v55 = v54 * 9;
                                    if (v43 == 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb920, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v54 * 5 + *(s32 *)g_00ae23b4 + v55 * 64 + 82), *(s8 *)(v54 * 5 + *(s32 *)g_00ae23b4 + v55 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v54 * 5 + *(s32 *)g_00ae23b4 + v55 * 64 + 56);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb808, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v54 * 5 + *(s32 *)g_00ae23b4 + v55 * 64 + 82), *(s8 *)(v54 * 5 + *(s32 *)g_00ae23b4 + v55 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v54 * 5 + *(s32 *)g_00ae23b4 + v55 * 64 + 56);
                                        goto L422_l;
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb70c, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                                    goto L543_l;
                                }
                                v23 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                v24 = v23 * 9;
                                if (v43 == 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb618, v26, v26, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v23 * 5 + *(s32 *)g_00ae23b4 + v24 * 64 + 82), *(s8 *)(v23 * 5 + *(s32 *)g_00ae23b4 + v24 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v23 * 5 + *(s32 *)g_00ae23b4 + v24 * 64 + 56);
                                    goto L543_l;
                                }
                                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb4f0, v26, v26, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v23 * 5 + *(s32 *)g_00ae23b4 + v24 * 64 + 82), *(s8 *)(v23 * 5 + *(s32 *)g_00ae23b4 + v24 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), v25, (u32)(*(u8 (*)[100])(whole_frame + 68)), (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v23 * 5 + *(s32 *)g_00ae23b4 + v24 * 64 + 56);
                                goto L568_l;
                            }
                        } else {
                            goto L569_l;
                        }
                    }
                    goto L569_l;
                L217_l:;
                    ;
                    goto L569_l;
                L422_l:;
                    ;
                    goto L569_l;
                }
            L93_l:;
                ;
                goto L569_l;
            }
            v6 = ((T *)self)->fn_0055ce40((u32)&(*(s32 *)(whole_frame + 56)), (u32)(*(u8 (*)[100])(whole_frame + 68)), 100, v53, 6);
            if (v47 == 0) {
                if (v44 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb438, v6, v6, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, v50);
                    goto L475_l;
                }
                if (v43 == 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb388, v6, v6, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, v50);
                    goto L475_l;
                }
                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb2a0, v6, v6, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
            } else if (v47 == 1) {
                if (v50 == 1) {
                    v52 = *(s8 *)((u8 *)&o_frame_0 + 25);
                    v51 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (v52 > v51) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb190, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                            goto L543_l;
                        }
                        v21 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v22 = v21 * 9;
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bb088, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v21 * 5 + *(s32 *)g_00ae23b4 + v22 * 64 + 82), *(s8 *)(v21 * 5 + *(s32 *)g_00ae23b4 + v22 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v21 * 5 + *(s32 *)g_00ae23b4 + v22 * 64 + 56);
                            goto L543_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009baf4c, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v21 * 5 + *(s32 *)g_00ae23b4 + v22 * 64 + 82), *(s8 *)(v21 * 5 + *(s32 *)g_00ae23b4 + v22 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v21 * 5 + *(s32 *)g_00ae23b4 + v22 * 64 + 56);
                        goto L568_l;
                    }
                    if (v52 < v51) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bae3c, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                            goto L543_l;
                        }
                        v19 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v20 = v19 * 9;
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009bad34, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v19 * 5 + *(s32 *)g_00ae23b4 + v20 * 64 + 82), *(s8 *)(v19 * 5 + *(s32 *)g_00ae23b4 + v20 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v19 * 5 + *(s32 *)g_00ae23b4 + v20 * 64 + 56);
                            goto L543_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009babf4, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v19 * 5 + *(s32 *)g_00ae23b4 + v20 * 64 + 82), *(s8 *)(v19 * 5 + *(s32 *)g_00ae23b4 + v20 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v19 * 5 + *(s32 *)g_00ae23b4 + v20 * 64 + 56);
                        goto L568_l;
                    }
                    if (v44 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009baae4, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                        goto L543_l;
                    }
                    v17 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v18 = v17 * 9;
                    if (v43 == 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba9dc, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v17 * 5 + *(s32 *)g_00ae23b4 + v18 * 64 + 82), *(s8 *)(v17 * 5 + *(s32 *)g_00ae23b4 + v18 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v17 * 5 + *(s32 *)g_00ae23b4 + v18 * 64 + 56);
                        goto L543_l;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba89c, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v17 * 5 + *(s32 *)g_00ae23b4 + v18 * 64 + 82), *(s8 *)(v17 * 5 + *(s32 *)g_00ae23b4 + v18 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v17 * 5 + *(s32 *)g_00ae23b4 + v18 * 64 + 56);
                    goto L568_l;
                }
                if (v44 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba7dc, v6, v6, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, v50);
                    goto L475_l;
                }
                if (v43 == 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba728, v6, v6, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, v50);
                    goto L475_l;
                }
                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba63c, v6, v6, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
            } else if (v47 == 4) {
                if (v44 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba568, v6, v6, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, v50);
                    goto L475_l;
                }
                if (v43 == 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba49c, v6, v6, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, v50);
                    goto L475_l;
                }
                fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba398, v6, v6, 100, (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), v50);
            } else {
                if (v47 == 2) {
                    v49 = *(s8 *)((u8 *)&o_frame_0 + 25);
                    v48 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (v49 > v48) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba28c, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                            goto L543_l;
                        }
                        v15 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v16 = v15 * 9;
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba188, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v15 * 5 + *(s32 *)g_00ae23b4 + v16 * 64 + 82), *(s8 *)(v15 * 5 + *(s32 *)g_00ae23b4 + v16 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v15 * 5 + *(s32 *)g_00ae23b4 + v16 * 64 + 56);
                            goto L543_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009ba04c, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v15 * 5 + *(s32 *)g_00ae23b4 + v16 * 64 + 82), *(s8 *)(v15 * 5 + *(s32 *)g_00ae23b4 + v16 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v15 * 5 + *(s32 *)g_00ae23b4 + v16 * 64 + 56);
                        goto L568_l;
                    }
                    if (v49 < v48) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9f3c, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                            goto L543_l;
                        }
                        v13 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v14 = v13 * 9;
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9e38, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v13 * 5 + *(s32 *)g_00ae23b4 + v14 * 64 + 82), *(s8 *)(v13 * 5 + *(s32 *)g_00ae23b4 + v14 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v13 * 5 + *(s32 *)g_00ae23b4 + v14 * 64 + 56);
                            goto L543_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9cfc, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v13 * 5 + *(s32 *)g_00ae23b4 + v14 * 64 + 82), *(s8 *)(v13 * 5 + *(s32 *)g_00ae23b4 + v14 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v13 * 5 + *(s32 *)g_00ae23b4 + v14 * 64 + 56);
                        goto L568_l;
                    }
                    if (v44 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9bec, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                        goto L543_l;
                    }
                    v11 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v12 = v11 * 9;
                    if (v43 == 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9ae8, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v11 * 5 + *(s32 *)g_00ae23b4 + v12 * 64 + 82), *(s8 *)(v11 * 5 + *(s32 *)g_00ae23b4 + v12 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v11 * 5 + *(s32 *)g_00ae23b4 + v12 * 64 + 56);
                        goto L543_l;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b99ac, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v11 * 5 + *(s32 *)g_00ae23b4 + v12 * 64 + 82), *(s8 *)(v11 * 5 + *(s32 *)g_00ae23b4 + v12 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v11 * 5 + *(s32 *)g_00ae23b4 + v12 * 64 + 56);
                    goto L568_l;
                }
                if (v47 == 3) {
                    v46 = *(s8 *)((u8 *)&o_frame_0 + 25);
                    v45 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (v46 > v45) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b98a4, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                            goto L543_l;
                        }
                        v9 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v10 = v9 * 9;
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b97a8, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v9 * 5 + *(s32 *)g_00ae23b4 + v10 * 64 + 82), *(s8 *)(v9 * 5 + *(s32 *)g_00ae23b4 + v10 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v9 * 5 + *(s32 *)g_00ae23b4 + v10 * 64 + 56);
                            goto L543_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9674, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v9 * 5 + *(s32 *)g_00ae23b4 + v10 * 64 + 82), *(s8 *)(v9 * 5 + *(s32 *)g_00ae23b4 + v10 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v9 * 5 + *(s32 *)g_00ae23b4 + v10 * 64 + 56);
                        goto L568_l;
                    }
                    if (v46 < v45) {
                        if (v44 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b956c, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                            goto L543_l;
                        }
                        v7 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v8 = v7 * 9;
                        if (v43 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9470, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v7 * 5 + *(s32 *)g_00ae23b4 + v8 * 64 + 82), *(s8 *)(v7 * 5 + *(s32 *)g_00ae23b4 + v8 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v7 * 5 + *(s32 *)g_00ae23b4 + v8 * 64 + 56);
                            goto L543_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b933c, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v7 * 5 + *(s32 *)g_00ae23b4 + v8 * 64 + 82), *(s8 *)(v7 * 5 + *(s32 *)g_00ae23b4 + v8 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v7 * 5 + *(s32 *)g_00ae23b4 + v8 * 64 + 56);
                        goto L568_l;
                    }
                    if (v44 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9234, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + *(s32 *)g_00ae23b4 + 56);
                        goto L543_l;
                    }
                    v3 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v4 = v3 * 9;
                    if (v43 == 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9138, v6, v6, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v3 * 5 + *(s32 *)g_00ae23b4 + v4 * 64 + 82), *(s8 *)(v3 * 5 + *(s32 *)g_00ae23b4 + v4 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v3 * 5 + *(s32 *)g_00ae23b4 + v4 * 64 + 56);
                        goto L543_l;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)g_009b9004, v6, v6, 100, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 82), *(s8 *)(v3 * 5 + *(s32 *)g_00ae23b4 + v4 * 64 + 82), *(s8 *)(v3 * 5 + *(s32 *)g_00ae23b4 + v4 * 64 + 82), (u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)(*(u8 (*)[100])(whole_frame + 68)), v5, (u32)(*(u8 (*)[100])(whole_frame + 416)), *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, (u32)(*(u8 (*)[12])(whole_frame + 4)), v3 * 5 + *(s32 *)g_00ae23b4 + v4 * 64 + 56);
                }
            }
        L241_l:;
            ;
        L475_l:;
            ;
        L543_l:;
            ;
        L568_l:;
            ;
        L569_l:;
            ;
            if (v2 != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 11548)), (u32)g_009b8f68);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00991948, (u32)(*(u8 (*)[10000])(whole_frame + 1548)), (u32)(*(u8 (*)[1000])(whole_frame + 11548)));
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00991944, (u32)(*(u8 (*)[10000])(whole_frame + 1548)));
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v1 != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 204)), 2009, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_a0 + 12) * 110);
            }
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581 + 56, 2005, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 17) * 581);
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 21) * 581 + 56, 2005, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_0 + 21) * 581);
            if (*(s32 *)((u8 *)&o_frame_a0 + 24) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[12])(whole_frame + 4)), 2003, *(s32 *)((u8 *)&o_frame_0 + 27));
            }
        }
    }
}
