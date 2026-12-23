#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00a15704[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7138[];
s32 fn_00524d50(s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00667150();
s32 fn_007a1710();
void fn_00827d50();
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
void fn_0081d010();
void fn_0081dc30();
void fn_00826d20();
void fn_00826e60();
struct T {
    void fn_005d8480();
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0081ce00(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, s32 a15, s32 a16, s32 a17, s32 a18, s32 a19, s32 a20, s32 a21, s32 a22, s32 a23, s32 a24, s32 a25, s32 a26, s32 a27, s32 a28, s32 a29, s32 a30, s32 a31, s32 a32, s32 a33, s32 a34, s32 a35, s32 a36, s32 a37, s32 a38, s32 a39, s32 a40, s32 a41, s32 a42, s32 a43, s32 a44, s32 a45, s32 a46, s32 a47, s32 a48, s32 a49, s32 a50, s32 a51, s32 a52, s32 a53, s32 a54, s32 a55, s32 a56, s32 a57, s32 a58, s32 a59, s32 a60, s32 a61, s32 a62, s32 a63, s32 a64, s32 a65, s32 a66, s32 a67, s32 a68, s32 a69, s32 a70, s32 a71, s32 a72, s32 a73, s32 a74, s32 a75, s32 a76, s32 a77, s32 a78, s32 a79, s32 a80, s32 a81, s32 a82, s32 a83, s32 a84, s32 a85, s32 a86, s32 a87, s32 a88, s32 a89, s32 a90, s32 a91, s32 a92, s32 a93, s32 a94, s32 a95, s32 a96, s32 a97, s32 a98, s32 a99, s32 a100, s32 a101, s32 a102, s32 a103, s32 a104, s32 a105, s32 a106, s32 a107, s32 a108, s32 a109, s32 a110, s32 a111, s32 a112, s32 a113, s32 a114, s32 a115, s32 a116, s32 a117, s32 a118, s32 a119, s32 a120, s32 a121, s32 a122, s32 a123, s32 a124, s32 a125, s32 a126, s32 a127, s32 a128, s32 a129, s32 a130, s32 a131, s32 a132, s32 a133, s32 a134, s32 a135, s32 a136, s32 a137, s32 a138, s32 a139, s32 a140, s32 a141, s32 a142, s32 a143, s32 a144, s32 a145, s32 a146, s32 a147, s32 a148, s32 a149, s32 a150, s32 a151, s32 a152, s32 a153, s32 a154, s32 a155, s32 a156, s32 a157, s32 a158, s32 a159, s32 a160, s32 a161, s32 a162, s32 a163, s32 a164, s32 a165, s32 a166, s32 a167, s32 a168, s32 a169)
{
    u8 local_104[260];
    s32 v1;
    s32 v2;
    if (*(s32 *)g_00ae23a8 == 0) {
        if (fn_007a1710() < 50) {
            v2 = *(s32 *)g_00dd7118;
            *(s32 *)g_00dd7138 = 1;
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, v2, 0, 0) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                return;
            }
            goto L10_l;
        }
        v1 = fn_0090bde0((u32)g_009b5348, (u32)g_00ad9c64);
        strcpy((s8 *)local_104, (s8 *)v1);
        if (fn_00524d50((u32)local_104, 1) == 0) {
            {
                u8 local_304[256];
                {
                    u8 local_204[256];
                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_304, (u32)local_204);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_304, (u32)local_204, 1672);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        ((T *)*(s32 *)g_00ae3138)->fn_005d8480();
        fn_00827d50();
        if (fn_00667150() == 0) {
            {
                u8 local_304_1[256];
                {
                    u8 local_204_2[256];
                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_204_2, (u32)local_304_1);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_204_2, (u32)local_304_1, 1683);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081d010, (u32)fn_0081dc30, 0, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        *(s32 *)g_00a15704 = 1;
    }
L10_l:;
    ;
}
