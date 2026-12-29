#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetDeviceCaps(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall CreateFontA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetTextMetricsA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall EndPage(s32);
extern "C" __declspec(dllimport) s32 __stdcall StartPage(s32);
extern "C" __declspec(dllimport) void __stdcall SelectObject(s32, s32);
extern "C" __declspec(dllimport) void __stdcall TextOutA(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall DeleteObject(s32);
extern "C" __declspec(dllimport) s32 __stdcall EndDoc(s32);
extern "C" __declspec(dllimport) s32 __stdcall StartDocA(s32, s32);
#pragma pack(1)
s32 __stdcall fn_00944c16(s32);

u32 SimulatedStats::print_text_lines(s32 lines, s32 count, s16 lines_per_inch)
{
    struct Frame {
        char text[68];
        s32 values[5];
        s32 values_2[14];
    } frame;
    s32 job;
    s32 have_printer;
    s32 font;
    char *none;
    s32 page;
    char *i;
    s32 length;
    char *line;
    s32 value;
    s32 value_2;
    char *text_2;
    *(s32 *)&frame.text[4] = main_window;
    none = 0;
    *(s32 *)frame.text = 66;
    *(s32 *)&frame.text[8] = 0;
    *(s32 *)&frame.text[12] = 0;
    *(s32 *)&frame.text[16] = 0;
    *(s32 *)&frame.text[20] = 256;
    *(s16 *)&frame.text[24] = 1;
    *(s16 *)&frame.text[26] = 1;
    *(s16 *)&frame.text[28] = 0;
    *(s16 *)&frame.text[30] = 0;
    *(s16 *)&frame.text[32] = 1;
    *(s32 *)&frame.text[34] = 0;
    *(s32 *)&frame.text[38] = 0;
    *(s32 *)&frame.text[42] = 0;
    *(s32 *)&frame.text[46] = 0;
    *(s32 *)&frame.text[50] = 0;
    *(s32 *)&frame.text[54] = 0;
    *(s32 *)&frame.text[58] = 0;
    *(s32 *)&frame.text[62] = 0;
    have_printer = fn_00944c16((u32)frame.text);
    if (have_printer != 0) {
        frame.values[0] = 20;
        frame.values[1] = (u32)g_00a827dc;
        frame.values[2] = 0;
        frame.values[3] = 0;
        frame.values[4] = 0;
        job = StartDocA(*(s32 *)&frame.text[16], (u32)frame.values);
        if (job > 0) {
            if (lines != 0) {
                font = CreateFontA(0, GetDeviceCaps(*(s32 *)&frame.text[16], 8) / lines_per_inch, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (u32)g_00a827d4);
                if (font != 0) {
                    if (GetTextMetricsA(*(s32 *)&frame.text[16], (u32)frame.values_2) != 0) {
                        i = 0;
                        if (count > 0) {
                            page = 0;
                            value = font;
                            while (1) {
                                if (i != none) {
                                    text_2 = (char *)*(s32 *)lines;
                                    if (text_2 == none) {
                                        if ((s32)i >= count - 1) {
                                            if (text_2 == none) {
                                                goto L18_l;
                                            }
                                        } else {
                                            goto L13_l;
                                        }
                                    }
                                    value_2 = frame.values_2[0] + value - GetDeviceCaps(*(s32 *)&frame.text[16], 113) - 1;
                                    if (value_2 >= GetDeviceCaps(*(s32 *)&frame.text[16], 10)) {
                                        none = 0;
                                    } else {
                                        none = 0;
                                        goto L18_l;
                                    }
                                }
                            L13_l:;
                                ;
                                if (page != (s32)none) {
                                    EndPage(*(s32 *)&frame.text[16]);
                                }
                                page = StartPage(*(s32 *)&frame.text[16]) > 0;
                                if (page != (s32)none) {
                                    SelectObject(*(s32 *)&frame.text[16], font);
                                    value = GetDeviceCaps(*(s32 *)&frame.text[16], 113);
                                } else {
                                    break;
                                }
                            L18_l:;
                                ;
                                line = (char *)*(s32 *)lines;
                                if (line != none) {
                                    length = strlen(line);
                                    TextOutA(*(s32 *)&frame.text[16], GetDeviceCaps(*(s32 *)&frame.text[16], 112), value, (s32)line, length);
                                    value += frame.values_2[0];
                                    none = 0;
                                }
                                i++;
                                lines += 4;
                                if ((s32)i >= count) {
                                    if (page != (s32)none) {
                                        EndPage(*(s32 *)&frame.text[16]);
                                        break;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    DeleteObject(font);
                }
            }
            return EndDoc(*(s32 *)&frame.text[16]);
        }
        return job;
    }
    return have_printer;
}
