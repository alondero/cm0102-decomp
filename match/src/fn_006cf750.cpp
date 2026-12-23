#include "match.h"

struct T {
    void fn_006cf750(s8, s8);
};

void T::fn_006cf750(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s16 v2;
    s8 v3;
    s8 v16;
    s32 v22;
    s8 v23;
    s32 v24;
    v2 = *(s16 *)(self + 0x8ed4);
    if (v2 == 495) {
        v1 = 0;
    } else {
        v1 = v2 != 990 ? 2 : 1;
    }
    *(s16 *)(self + v1 * 2 + 532) += 1;
    *(s16 *)(self + 538) += 1;
    if (a2 != 0) {
        v23 = *(s8 *)(self + 0x8e9b);
        *(s16 *)(self + 510) -= *(s8 *)(v23 + self + 10);
        v22 = v23 + self;
        v24 = *(s32 *)(self + 0x8f12);
        *(s16 *)(self + 520) -= *(s8 *)(v22 + 65);
        *(s16 *)(self + 530) -= *(s8 *)(v22 + 120);
        *(s32 *)(self + 0x8f12) = v24 - *(s8 *)(v22 + 0x8d51);
        *(s32 *)(self + 0x8f26) -= *(s8 *)(v22 + 0x8d88);
        *(s32 *)(self + 0x8f3a) -= *(s8 *)(v22 + 0x8dbf);
        *(s32 *)(self + 0x8f4e) -= *(s8 *)(v22 + 0x8df6);
        *(s32 *)(self + 0x8f62) -= *(s8 *)(v22 + 0x8e2d);
        *(s32 *)(self + 0x8f76) -= *(s8 *)(v22 + 0x8e64);
        *(s8 *)(v22 + 0x8d51) = 0;
        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8d88) = 0;
        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8dbf) = 0;
        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8df6) = 0;
        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8e2d) = 0;
        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8e64) = 0;
        v16 = *(s8 *)(self + 0x8ea8);
        if (v16 <= 3) {
            if (a1 == 0) {
                *(s32 *)(self + v1 * 4 + 0x8f52) += 1;
                *(s32 *)(self + 0x8f5e) += 1;
                *(s32 *)(self + 0x8f62) += 1;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8e2d) = 1;
            } else {
                if (a1 == 1) {
                    *(s32 *)(self + v1 * 4 + 0x8f16) += 1;
                    *(s32 *)(self + 0x8f22) += 1;
                    *(s32 *)(self + 0x8f26) += 1;
                    *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8d88) = 1;
                }
            }
            *(s16 *)(self + v1 * 2 + 502) += 1;
            *(s16 *)(self + 508) += 1;
            *(s16 *)(self + 510) += 1;
            *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 10) = 1;
            *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 65) = 0;
            *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 120) = 0;
        } else {
            if (v16 < 8) {
                if (a1 == 0) {
                    *(s32 *)(self + v1 * 4 + 0x8f2a) += 1;
                    *(s32 *)(self + 0x8f36) += 1;
                    *(s32 *)(self + 0x8f3a) += 1;
                    *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8dbf) = 1;
                } else {
                    if (a1 == 1) {
                        *(s32 *)(self + v1 * 4 + 0x8f3e) += 1;
                        *(s32 *)(self + 0x8f4a) += 1;
                        *(s32 *)(self + 0x8f4e) += 1;
                        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8df6) = 1;
                    }
                }
                *(s16 *)(self + v1 * 2 + 512) += 1;
                *(s16 *)(self + 518) += 1;
                *(s16 *)(self + 520) += 1;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 10) = 0;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 65) = 1;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 120) = 0;
            } else {
                if (a1 == 0) {
                    *(s32 *)(self + v1 * 4 + 0x8f02) += 1;
                    *(s32 *)(self + 0x8f0e) += 1;
                    *(s32 *)(self + 0x8f12) += 1;
                    *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8d51) = 1;
                } else {
                    if (a1 == 1) {
                        *(s32 *)(self + v1 * 4 + 0x8f66) += 1;
                        *(s32 *)(self + 0x8f72) += 1;
                        *(s32 *)(self + 0x8f76) += 1;
                        *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 0x8e64) = 1;
                    }
                }
                *(s16 *)(self + v1 * 2 + 522) += 1;
                *(s16 *)(self + 528) += 1;
                *(s16 *)(self + 530) += 1;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 10) = 0;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 65) = 0;
                *(s8 *)(*(s8 *)(self + 0x8e9b) + self + 120) = 1;
            }
        }
        *(s8 *)(self + 0x8e9b) += 1;
        if (*(s8 *)(self + 0x8e9b) >= 55) {
            *(s8 *)(self + 0x8e9b) = 0;
            return;
        }
    } else {
        if (a1 != -1) {
            v3 = *(s8 *)(self + 0x8ea8);
            if (v3 <= 3) {
                if (a1 == 0) {
                    *(s32 *)(self + v1 * 4 + 0x8f52) += 1;
                    *(s32 *)(self + 0x8f5e) += 1;
                } else if (a1 == 1) {
                    *(s32 *)(self + v1 * 4 + 0x8f16) += 1;
                    *(s32 *)(self + 0x8f22) += 1;
                }
                *(s16 *)(self + v1 * 2 + 502) += 1;
                *(s16 *)(self + 508) += 1;
            } else if (v3 < 8) {
                if (a1 == 0) {
                    *(s32 *)(self + v1 * 4 + 0x8f2a) += 1;
                    *(s32 *)(self + 0x8f36) += 1;
                } else if (a1 == 1) {
                    *(s32 *)(self + v1 * 4 + 0x8f3e) += 1;
                    *(s32 *)(self + 0x8f4a) += 1;
                }
                *(s16 *)(self + v1 * 2 + 512) += 1;
                *(s16 *)(self + 518) += 1;
            } else {
                if (a1 == 0) {
                    *(s32 *)(self + v1 * 4 + 0x8f02) += 1;
                    *(s32 *)(self + 0x8f0e) += 1;
                } else if (a1 == 1) {
                    *(s32 *)(self + v1 * 4 + 0x8f66) += 1;
                    *(s32 *)(self + 0x8f72) += 1;
                }
                *(s16 *)(self + v1 * 2 + 522) += 1;
                *(s16 *)(self + 528) += 1;
            }
        }
    }
}
