#include "game.h"

void refresh_cursor()
{
    s32 value;
    s32 value_2;
    s32 arrow_cursor_2;
    s32 value_3 = *(s32 *)&g_009cd804;
    switch (value_3) {
    case 2:
        arrow_cursor_2 = (*(s32 (**)())g_009671c8)();
        if (arrow_cursor_2 != arrow_cursor) {
            s32 show_cursor_import_2 = show_cursor_import;
            ((void (__stdcall *)(s32))show_cursor_import_2)(0);
            (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(arrow_cursor);
            ((s32 (__stdcall *)(s32))show_cursor_import_2)(1);
            return;
        }
        break;
    case 1:
        value_2 = (*(s32 (**)())g_009671c8)();
        if (value_2 != g_00aebe1c) {
            s32 show_cursor_import_3 = show_cursor_import;
            ((void (__stdcall *)(s32))show_cursor_import_3)(0);
            (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(g_00aebe1c);
            ((s32 (__stdcall *)(s32))show_cursor_import_3)(1);
            return;
        }
        value_2;
        return;
    case 0:
        value = (*(s32 (**)())g_009671c8)();
        if (value != g_00aebe24) {
            s32 show_cursor_import_4 = show_cursor_import;
            ((void (__stdcall *)(s32))show_cursor_import_4)(0);
            (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(g_00aebe24);
            s32 value_4 = ((s32 (__stdcall *)(s32))show_cursor_import_4)(1);
            value_4;
            return;
        }
        value;
        return;
    }
}
