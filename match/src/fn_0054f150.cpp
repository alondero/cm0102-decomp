#include "match.h"

u32 fn_00932c30(s32, s32, s32, s32);
extern "C" u32 fn_00945bfe(s32, s32, s32, s32);

u32 fn_0054f150(s32 a1, s32 mem, s32 data, u32 count)
{
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
    u32 v18;
    u32 v19;
    u32 v20;
    u32 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    u32 v25;
    u32 v26;
    u32 v27;
    u32 v28;
    u32 v29;
    u32 v30;
    u32 v31;
    u32 v32;
    u32 v33;
    u32 v34;
    u32 v35;
    u32 v36;
    u32 v37;
    u32 v38;
    u32 v39;
    u32 v40;
    u32 v41;
    u32 v42;
    u32 v43;
    u32 v44;
    u32 v45;
    u32 v46;
    u32 v47;
    u32 v48;
    u32 v49;
    u32 v50;
    u32 v51;
    u32 v52;
    u32 v53;
    u32 v54;
    u32 v55;
    u32 v56;
    u32 v57;
    u32 v58;
    u32 v59;
    u32 v60;
    u32 v61;
    u32 v62;
    u32 v63;
    u32 v64;
    u32 v65;
    u8 tmp;
    for (v1 = 0; v1 < count; v1++) {
        ;
        ;
            if (mem != 0) {
                v3 = data + v1 * 70;
                v65 = fn_00932c30(v3, 4, 1, a1);
            } else {
                v3 = data + v1 * 70;
                v65 = fn_00945bfe(v3, 4, 1, a1);
            }
            if (v65 < 1) {
                return 0;
            }
            if (mem != 0) {
                v64 = fn_00932c30(v3 + 4, 1, 1, a1);
            } else {
                v64 = fn_00945bfe(v3 + 4, 1, 1, a1);
            }
            if (v64 < 1) {
                return 0;
            }
            if (mem != 0) {
                v63 = fn_00932c30(v3 + 5, 2, 1, a1);
            } else {
                v63 = fn_00945bfe(v3 + 5, 2, 1, a1);
            }
            if (v63 < 1) {
                return 0;
            }
            if (mem != 0) {
                v62 = fn_00932c30(v3 + 7, 2, 1, a1);
            } else {
                v62 = fn_00945bfe(v3 + 7, 2, 1, a1);
            }
            if (v62 < 1) {
                return 0;
            }
            if (mem != 0) {
                v61 = fn_00932c30((u32)&tmp, 1, 1, a1);
            } else {
                v61 = fn_00945bfe((u32)&tmp, 1, 1, a1);
            }
            if (v61 < 1) {
                return 0;
            }
            *(s16 *)(v3 + 9) = *(u8 *)(u32)&tmp;
            if (mem != 0) {
                v60 = fn_00932c30((u32)&tmp, 1, 1, a1);
            } else {
                v60 = fn_00945bfe((u32)&tmp, 1, 1, a1);
            }
            if (v60 < 1) {
                return 0;
            }
            *(s16 *)(v3 + 11) = *(u8 *)(u32)&tmp;
            if (mem != 0) {
                v59 = fn_00932c30((u32)&tmp, 1, 1, a1);
            } else {
                v59 = fn_00945bfe((u32)&tmp, 1, 1, a1);
            }
            if (v59 < 1) {
                return 0;
            }
            *(s16 *)(v3 + 13) = *(u8 *)(u32)&tmp;
            if (mem != 0) {
                v58 = fn_00932c30(v3 + 15, 1, 1, a1);
            } else {
                v58 = fn_00945bfe(v3 + 15, 1, 1, a1);
            }
            if (v58 < 1) {
                return 0;
            }
            if (mem != 0) {
                v57 = fn_00932c30(v3 + 16, 1, 1, a1);
            } else {
                v57 = fn_00945bfe(v3 + 16, 1, 1, a1);
            }
            if (v57 < 1) {
                return 0;
            }
            if (mem != 0) {
                v56 = fn_00932c30(v3 + 17, 1, 1, a1);
            } else {
                v56 = fn_00945bfe(v3 + 17, 1, 1, a1);
            }
            if (v56 < 1) {
                return 0;
            }
            if (mem != 0) {
                v55 = fn_00932c30(v3 + 18, 1, 1, a1);
            } else {
                v55 = fn_00945bfe(v3 + 18, 1, 1, a1);
            }
            if (v55 < 1) {
                return 0;
            }
            if (mem != 0) {
                v54 = fn_00932c30(v3 + 19, 1, 1, a1);
            } else {
                v54 = fn_00945bfe(v3 + 19, 1, 1, a1);
            }
            if (v54 < 1) {
                return 0;
            }
            if (mem != 0) {
                v53 = fn_00932c30(v3 + 20, 1, 1, a1);
            } else {
                v53 = fn_00945bfe(v3 + 20, 1, 1, a1);
            }
            if (v53 < 1) {
                return 0;
            }
            if (mem != 0) {
                v52 = fn_00932c30(v3 + 21, 1, 1, a1);
            } else {
                v52 = fn_00945bfe(v3 + 21, 1, 1, a1);
            }
            if (v52 < 1) {
                return 0;
            }
            if (mem != 0) {
                v51 = fn_00932c30(v3 + 22, 1, 1, a1);
            } else {
                v51 = fn_00945bfe(v3 + 22, 1, 1, a1);
            }
            if (v51 < 1) {
                return 0;
            }
            if (mem != 0) {
                v50 = fn_00932c30(v3 + 23, 1, 1, a1);
            } else {
                v50 = fn_00945bfe(v3 + 23, 1, 1, a1);
            }
            if (v50 < 1) {
                return 0;
            }
            if (mem != 0) {
                v49 = fn_00932c30(v3 + 24, 1, 1, a1);
            } else {
                v49 = fn_00945bfe(v3 + 24, 1, 1, a1);
            }
            if (v49 < 1) {
                return 0;
            }
            if (mem != 0) {
                v48 = fn_00932c30(v3 + 25, 1, 1, a1);
            } else {
                v48 = fn_00945bfe(v3 + 25, 1, 1, a1);
            }
            if (v48 < 1) {
                return 0;
            }
            if (mem != 0) {
                v47 = fn_00932c30(v3 + 26, 1, 1, a1);
            } else {
                v47 = fn_00945bfe(v3 + 26, 1, 1, a1);
            }
            if (v47 < 1) {
                return 0;
            }
            if (mem != 0) {
                v46 = fn_00932c30(v3 + 27, 1, 1, a1);
            } else {
                v46 = fn_00945bfe(v3 + 27, 1, 1, a1);
            }
            if (v46 < 1) {
                return 0;
            }
            if (mem != 0) {
                v45 = fn_00932c30(v3 + 28, 1, 1, a1);
            } else {
                v45 = fn_00945bfe(v3 + 28, 1, 1, a1);
            }
            if (v45 < 1) {
                return 0;
            }
            if (mem != 0) {
                v44 = fn_00932c30(v3 + 29, 1, 1, a1);
            } else {
                v44 = fn_00945bfe(v3 + 29, 1, 1, a1);
            }
            if (v44 < 1) {
                return 0;
            }
            if (mem != 0) {
                v43 = fn_00932c30(v3 + 30, 1, 1, a1);
            } else {
                v43 = fn_00945bfe(v3 + 30, 1, 1, a1);
            }
            if (v43 < 1) {
                return 0;
            }
            if (mem != 0) {
                v42 = fn_00932c30(v3 + 31, 1, 1, a1);
            } else {
                v42 = fn_00945bfe(v3 + 31, 1, 1, a1);
            }
            if (v42 < 1) {
                return 0;
            }
            if (mem != 0) {
                v41 = fn_00932c30(v3 + 32, 1, 1, a1);
            } else {
                v41 = fn_00945bfe(v3 + 32, 1, 1, a1);
            }
            if (v41 < 1) {
                return 0;
            }
            if (mem != 0) {
                v40 = fn_00932c30(v3 + 33, 1, 1, a1);
            } else {
                v40 = fn_00945bfe(v3 + 33, 1, 1, a1);
            }
            if (v40 < 1) {
                return 0;
            }
            if (mem != 0) {
                v39 = fn_00932c30(v3 + 34, 1, 1, a1);
            } else {
                v39 = fn_00945bfe(v3 + 34, 1, 1, a1);
            }
            if (v39 < 1) {
                return 0;
            }
            if (mem != 0) {
                v38 = fn_00932c30(v3 + 35, 1, 1, a1);
            } else {
                v38 = fn_00945bfe(v3 + 35, 1, 1, a1);
            }
            if (v38 < 1) {
                return 0;
            }
            if (mem != 0) {
                v37 = fn_00932c30(v3 + 36, 1, 1, a1);
            } else {
                v37 = fn_00945bfe(v3 + 36, 1, 1, a1);
            }
            if (v37 < 1) {
                return 0;
            }
            if (mem != 0) {
                v36 = fn_00932c30(v3 + 37, 1, 1, a1);
            } else {
                v36 = fn_00945bfe(v3 + 37, 1, 1, a1);
            }
            if (v36 < 1) {
                return 0;
            }
            if (mem != 0) {
                v35 = fn_00932c30(v3 + 38, 1, 1, a1);
            } else {
                v35 = fn_00945bfe(v3 + 38, 1, 1, a1);
            }
            if (v35 < 1) {
                return 0;
            }
            if (mem != 0) {
                v34 = fn_00932c30(v3 + 39, 1, 1, a1);
            } else {
                v34 = fn_00945bfe(v3 + 39, 1, 1, a1);
            }
            if (v34 < 1) {
                return 0;
            }
            if (mem != 0) {
                v33 = fn_00932c30(v3 + 40, 1, 1, a1);
            } else {
                v33 = fn_00945bfe(v3 + 40, 1, 1, a1);
            }
            if (v33 < 1) {
                return 0;
            }
            if (mem != 0) {
                v32 = fn_00932c30(v3 + 41, 1, 1, a1);
            } else {
                v32 = fn_00945bfe(v3 + 41, 1, 1, a1);
            }
            if (v32 < 1) {
                return 0;
            }
            if (mem != 0) {
                v31 = fn_00932c30(v3 + 42, 1, 1, a1);
            } else {
                v31 = fn_00945bfe(v3 + 42, 1, 1, a1);
            }
            if (v31 < 1) {
                return 0;
            }
            if (mem != 0) {
                v30 = fn_00932c30(v3 + 43, 1, 1, a1);
            } else {
                v30 = fn_00945bfe(v3 + 43, 1, 1, a1);
            }
            if (v30 < 1) {
                return 0;
            }
            if (mem != 0) {
                v29 = fn_00932c30(v3 + 44, 1, 1, a1);
            } else {
                v29 = fn_00945bfe(v3 + 44, 1, 1, a1);
            }
            if (v29 < 1) {
                return 0;
            }
            if (mem != 0) {
                v28 = fn_00932c30(v3 + 45, 1, 1, a1);
            } else {
                v28 = fn_00945bfe(v3 + 45, 1, 1, a1);
            }
            if (v28 < 1) {
                return 0;
            }
            if (mem != 0) {
                v27 = fn_00932c30(v3 + 46, 1, 1, a1);
            } else {
                v27 = fn_00945bfe(v3 + 46, 1, 1, a1);
            }
            if (v27 < 1) {
                return 0;
            }
            if (mem != 0) {
                v26 = fn_00932c30(v3 + 47, 1, 1, a1);
            } else {
                v26 = fn_00945bfe(v3 + 47, 1, 1, a1);
            }
            if (v26 < 1) {
                return 0;
            }
            if (mem != 0) {
                v25 = fn_00932c30(v3 + 48, 1, 1, a1);
            } else {
                v25 = fn_00945bfe(v3 + 48, 1, 1, a1);
            }
            if (v25 < 1) {
                return 0;
            }
            if (mem != 0) {
                v24 = fn_00932c30(v3 + 49, 1, 1, a1);
            } else {
                v24 = fn_00945bfe(v3 + 49, 1, 1, a1);
            }
            if (v24 < 1) {
                return 0;
            }
            if (mem != 0) {
                v23 = fn_00932c30(v3 + 50, 1, 1, a1);
            } else {
                v23 = fn_00945bfe(v3 + 50, 1, 1, a1);
            }
            if (v23 < 1) {
                return 0;
            }
            if (mem != 0) {
                v22 = fn_00932c30(v3 + 51, 1, 1, a1);
            } else {
                v22 = fn_00945bfe(v3 + 51, 1, 1, a1);
            }
            if (v22 < 1) {
                return 0;
            }
            if (mem != 0) {
                v21 = fn_00932c30(v3 + 52, 1, 1, a1);
            } else {
                v21 = fn_00945bfe(v3 + 52, 1, 1, a1);
            }
            if (v21 < 1) {
                return 0;
            }
            if (mem != 0) {
                v20 = fn_00932c30(v3 + 53, 1, 1, a1);
            } else {
                v20 = fn_00945bfe(v3 + 53, 1, 1, a1);
            }
            if (v20 < 1) {
                return 0;
            }
            if (mem != 0) {
                v19 = fn_00932c30(v3 + 54, 1, 1, a1);
            } else {
                v19 = fn_00945bfe(v3 + 54, 1, 1, a1);
            }
            if (v19 < 1) {
                return 0;
            }
            if (mem != 0) {
                v18 = fn_00932c30(v3 + 55, 1, 1, a1);
            } else {
                v18 = fn_00945bfe(v3 + 55, 1, 1, a1);
            }
            if (v18 < 1) {
                return 0;
            }
            if (mem != 0) {
                v17 = fn_00932c30(v3 + 56, 1, 1, a1);
            } else {
                v17 = fn_00945bfe(v3 + 56, 1, 1, a1);
            }
            if (v17 < 1) {
                return 0;
            }
            if (mem != 0) {
                v16 = fn_00932c30(v3 + 57, 1, 1, a1);
            } else {
                v16 = fn_00945bfe(v3 + 57, 1, 1, a1);
            }
            if (v16 < 1) {
                return 0;
            }
            if (mem != 0) {
                v15 = fn_00932c30(v3 + 58, 1, 1, a1);
            } else {
                v15 = fn_00945bfe(v3 + 58, 1, 1, a1);
            }
            if (v15 < 1) {
                return 0;
            }
            if (mem != 0) {
                v14 = fn_00932c30(v3 + 59, 1, 1, a1);
            } else {
                v14 = fn_00945bfe(v3 + 59, 1, 1, a1);
            }
            if (v14 < 1) {
                return 0;
            }
            if (mem != 0) {
                v13 = fn_00932c30(v3 + 60, 1, 1, a1);
            } else {
                v13 = fn_00945bfe(v3 + 60, 1, 1, a1);
            }
            if (v13 < 1) {
                return 0;
            }
            if (mem != 0) {
                v12 = fn_00932c30(v3 + 61, 1, 1, a1);
            } else {
                v12 = fn_00945bfe(v3 + 61, 1, 1, a1);
            }
            if (v12 < 1) {
                return 0;
            }
            if (mem != 0) {
                v11 = fn_00932c30(v3 + 62, 1, 1, a1);
            } else {
                v11 = fn_00945bfe(v3 + 62, 1, 1, a1);
            }
            if (v11 < 1) {
                return 0;
            }
            if (mem != 0) {
                v10 = fn_00932c30(v3 + 63, 1, 1, a1);
            } else {
                v10 = fn_00945bfe(v3 + 63, 1, 1, a1);
            }
            if (v10 < 1) {
                return 0;
            }
            if (mem != 0) {
                v9 = fn_00932c30(v3 + 64, 1, 1, a1);
            } else {
                v9 = fn_00945bfe(v3 + 64, 1, 1, a1);
            }
            if (v9 < 1) {
                return 0;
            }
            if (mem != 0) {
                v8 = fn_00932c30(v3 + 65, 1, 1, a1);
            } else {
                v8 = fn_00945bfe(v3 + 65, 1, 1, a1);
            }
            if (v8 < 1) {
                return 0;
            }
            if (mem != 0) {
                v7 = fn_00932c30(v3 + 66, 1, 1, a1);
            } else {
                v7 = fn_00945bfe(v3 + 66, 1, 1, a1);
            }
            if (v7 < 1) {
                return 0;
            }
            if (mem != 0) {
                v6 = fn_00932c30(v3 + 67, 1, 1, a1);
            } else {
                v6 = fn_00945bfe(v3 + 67, 1, 1, a1);
            }
            if (v6 < 1) {
                return 0;
            }
            if (mem != 0) {
                v5 = fn_00932c30(v3 + 68, 1, 1, a1);
            } else {
                v5 = fn_00945bfe(v3 + 68, 1, 1, a1);
            }
            if (v5 < 1) {
                return 0;
            }
            if (mem != 0) {
                v2 = fn_00932c30(v3 + 69, 1, 1, a1);
            } else {
                v2 = fn_00945bfe(v3 + 69, 1, 1, a1);
            }
            if (v2 < 1) {
                return 0;
            }
            ;
        ;
    }
    return 1;
;
    return 0;
}
