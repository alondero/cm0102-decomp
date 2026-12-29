#include "match.h"
#pragma optimize("s", on)

typedef u16 *(__stdcall *GW)();
typedef char *(__stdcall *GA)();
typedef s32 (__stdcall *W8)(u32, u32, u16 *, s32, char *, s32, u32, u32);
typedef s32 (__stdcall *FW)(u16 *);
typedef s32 (__stdcall *FA)(char *);
extern "C" __declspec(dllimport) u16 * __stdcall GetEnvironmentStringsW();
extern "C" __declspec(dllimport) char * __stdcall GetEnvironmentStrings();
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(u32, u32, u16 *, s32, char *, s32, u32, u32);
extern "C" __declspec(dllimport) s32 __stdcall FreeEnvironmentStringsW(u16 *);
extern "C" __declspec(dllimport) s32 __stdcall FreeEnvironmentStringsA(char *);
extern "C" s32 env_strings_method;  // g_00de3250
extern "C" void *allocate(u32);  // fn_00944e46
extern "C" void free_memory(void *);  // fn_009452ca
extern "C" void fn_0094ab50(char *, char *, u32);

extern "C" char *fn_0094e979()
{
    u16 *wenv = 0;
    char *aenv = 0;
    u16 *wp;
    char *ap;
    char *out;
    s32 size;
    s32 wsize;
    if (env_strings_method == 0) {
        wenv = GetEnvironmentStringsW();
        if (wenv != 0) {
            env_strings_method = 1;
        } else {
            aenv = GetEnvironmentStrings();
            if (aenv == 0) {
                return 0;
            }
            env_strings_method = 2;
            goto useA;
        }
    }
    if (env_strings_method == 1) {
        if (wenv == 0 && (wenv = GetEnvironmentStringsW()) == 0) {
            return 0;
        }
        wp = wenv;
        while (*wp != 0) {
            do {
                wp++;
            } while (*wp != 0);
            wp++;
        }
        wsize = wp - wenv + 1;
        size = WideCharToMultiByte(0, 0, wenv, wsize, 0, 0, 0, 0);
        if (size == 0 || (out = (char *)allocate(size)) == 0) {
            FreeEnvironmentStringsW(wenv);
            return 0;
        }
        if (!WideCharToMultiByte(0, 0, wenv, wsize, out, size, 0, 0)) {
            free_memory(out);
            out = 0;
        }
        FreeEnvironmentStringsW(wenv);
        return out;
    }
    if (env_strings_method == 2) {
    useA:
        if (aenv == 0 && (aenv = GetEnvironmentStrings()) == 0) {
            return 0;
        }
        ap = aenv;
        while (*ap != 0) {
            do {
                ap++;
            } while (*ap != 0);
            ap++;
        }
        size = ap - aenv + 1;
        out = (char *)allocate(size);
        if (out == 0) {
            out = 0;
        } else {
            fn_0094ab50(out, aenv, size);
        }
        FreeEnvironmentStringsA(aenv);
        return out;
    }
    return 0;
}
