#include "match.h"
#pragma optimize("s", on)

struct CPINFO { u32 max; u8 def[2]; u8 lead[12]; u8 pad[2]; };
typedef s32 (__stdcall *GCPI)(u32, CPINFO *);
extern "C" GCPI g_00967128;
extern "C" u32 multibyte_codepage;  // g_00de4408
extern "C" u8 g_00de4520[];
extern "C" u8 case_map_table[];  // g_00de4420
extern "C" u32 multibyte_locale;  // g_00de4624
extern "C" s32 fn_0094ed85(u32, u8 *, s32, u16 *, u32, u32, s32);
extern "C" s32 fn_0094c0fe(u32, u32, u8 *, s32, u8 *, s32, u32, s32);

extern "C" void fn_009486b0()
{
    u8 *pbPair;
    u32 ich;
    u16 wVector[256];
    u8 upVector[256];
    u8 lowVector[256];
    u8 testString[256];
    CPINFO cpInfo;
    if (g_00967128(multibyte_codepage, &cpInfo) == 1) {
        for (ich = 0; ich < 256; ich++) {
            testString[ich] = (u8)ich;
        }
        testString[0] = 32;
        for (pbPair = cpInfo.lead; *pbPair; pbPair += 2) {
            for (ich = pbPair[0]; ich <= pbPair[1]; ich++) {
                testString[ich] = 32;
            }
        }
        fn_0094ed85(1, testString, 256, wVector, multibyte_codepage, multibyte_locale, 0);
        fn_0094c0fe(multibyte_locale, 0x100, testString, 256, lowVector, 256, multibyte_codepage, 0);
        fn_0094c0fe(multibyte_locale, 0x200, testString, 256, upVector, 256, multibyte_codepage, 0);
        for (ich = 0; ich < 256; ich++) {
            if (wVector[ich] & 1) {
                g_00de4520[ich + 1] |= 0x10;
                case_map_table[ich] = lowVector[ich];
            } else if (wVector[ich] & 2) {
                g_00de4520[ich + 1] |= 0x20;
                case_map_table[ich] = upVector[ich];
            } else {
                case_map_table[ich] = 0;
            }
        }
    } else {
        for (ich = 0; ich < 256; ich++) {
            if (ich >= 65 && ich <= 90) {
                g_00de4520[ich + 1] |= 0x10;
                case_map_table[ich] = (u8)(ich + 32);
            } else if (ich >= 97 && ich <= 122) {
                g_00de4520[ich + 1] |= 0x20;
                case_map_table[ich] = (u8)(ich - 32);
            } else {
                case_map_table[ich] = 0;
            }
        }
    }
}
