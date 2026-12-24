#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de4520[];

extern "C" void fn_0094e7c5(u8 *cmd, u8 **argv, u8 *args, s32 *numargs, s32 *numchars)
{
    s32 inquote;
    s32 copychar;
    u32 numslash;
    u8 c;
    u8 *p;
    *numchars = 0;
    *numargs = 1;
    p = cmd;
    if (argv) {
        *argv++ = args;
    }
    if (*p == 34) {
        while (*++p != 34 && *p != 0) {
            if ((g_00de4520[*p + 1] & 4) != 0) {
                ++*numchars;
                if (args) {
                    *args++ = *p++;
                }
            }
            ++*numchars;
            if (args) {
                *args++ = *p;
            }
        }
        ++*numchars;
        if (args) {
            *args++ = 0;
        }
        if (*p == 34) {
            ++p;
        }
    } else {
        do {
            ++*numchars;
            if (args) {
                *args++ = *p;
            }
            c = *p++;
            if ((g_00de4520[c + 1] & 4) != 0) {
                ++*numchars;
                if (args) {
                    *args++ = *p;
                }
                ++p;
            }
        } while (c != 32 && c != 0 && c != 9);
        if (c == 0) {
            --p;
        } else {
            if (args) {
                args[-1] = 0;
            }
        }
    }
    inquote = 0;
    for (;;) {
        if (*p) {
            while (*p == 32 || *p == 9) {
                ++p;
            }
        }
        if (*p == 0) {
            break;
        }
        if (argv) {
            *argv++ = args;
        }
        ++*numargs;
        for (;;) {
            copychar = 1;
            numslash = 0;
            while (*p == 92) {
                ++p;
                ++numslash;
            }
            if (*p == 34) {
                if (numslash % 2 == 0) {
                    if (inquote) {
                        if (p[1] == 34) {
                            p++;
                        } else {
                            copychar = 0;
                        }
                    } else {
                        copychar = 0;
                    }
                    inquote = !inquote;
                }
                numslash /= 2;
            }
            while (numslash--) {
                if (args) {
                    *args++ = 92;
                }
                ++*numchars;
            }
            if (*p == 0 || (!inquote && (*p == 32 || *p == 9))) {
                break;
            }
            if (copychar) {
                if (args) {
                    if (g_00de4520[*p + 1] & 4) {
                        *args++ = *p++;
                        ++*numchars;
                    }
                    *args++ = *p;
                } else {
                    if (g_00de4520[*p + 1] & 4) {
                        ++p;
                        ++*numchars;
                    }
                }
                ++*numchars;
            }
            ++p;
        }
        if (args) {
            *args++ = 0;
        }
        ++*numchars;
    }
    if (argv) {
        *argv++ = 0;
    }
    ++*numargs;
}
