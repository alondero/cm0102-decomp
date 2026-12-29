#include "match.h"
#pragma optimize("s", on)

struct RT { s32 num; char *txt; };
extern "C" RT g_00ad95d8[];
extern "C" s32 error_output_mode;  // g_00de3000
extern "C" s32 application_type;  // g_00ad6c44
extern "C" char g_00971944[];
extern "C" char g_00a159ac[];
extern "C" char g_00971928[];
extern "C" char g_009ed918[];
extern "C" char g_00971900[];
typedef u32 (__stdcall *MF)(void *, char *, u32);
extern "C" MF g_0096711c;
typedef void *(__stdcall *GSH)(u32);
extern "C" GSH g_00967098;
typedef s32 (__stdcall *WF)(void *, const void *, u32, u32 *, void *);
extern "C" WF g_009670e0;
extern "C" char *fn_0094c3a0(char *, const char *);
extern "C" char *fn_0094c3b0(char *, const char *);
extern "C" u32 fn_009488e0(const char *);
extern "C" s32 fn_009466d0(char *, const char *, u32);
extern "C" s32 fn_00951d8c(const char *, const char *, u32);

extern "C" void fn_0094eae4(s32 rterrnum)
{
    s32 tblindx;
    u32 bytes_written;
    for (tblindx = 0; tblindx < 18; tblindx++) {
        if (rterrnum == g_00ad95d8[tblindx].num) {
            break;
        }
    }
    if (rterrnum == g_00ad95d8[tblindx].num) {
        if (error_output_mode == 1 || (error_output_mode == 0 && application_type == 1)) {
            g_009670e0(g_00967098(0xfffffff4), g_00ad95d8[tblindx].txt, fn_009488e0(g_00ad95d8[tblindx].txt), &bytes_written, 0);
        } else if (rterrnum != 0xfc) {
            char progname[260];
            char *pch;
            char outmsg[160];
            if (!g_0096711c(0, progname, 260)) {
                fn_0094c3a0(progname, g_00971944);
            }
            pch = progname;
            if (fn_009488e0(pch) + 1 > 60) {
                pch += fn_009488e0(pch) - 59;
                fn_009466d0(pch, g_00a159ac, 3);
            }
            fn_0094c3a0(outmsg, g_00971928);
            fn_0094c3b0(outmsg, pch);
            fn_0094c3b0(outmsg, g_009ed918);
            fn_0094c3b0(outmsg, g_00ad95d8[tblindx].txt);
            fn_00951d8c(outmsg, g_00971900, 0x12010);
        }
    }
}
