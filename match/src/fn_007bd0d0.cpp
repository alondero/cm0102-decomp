#include "game.h"
extern "C" u8 g_00b63c98[];
#pragma pack(push, 1)
struct Info { u8 p[0x134]; char name[56]; };
#pragma pack(pop)

s16 check_search_filter_file_player_search(char *path)
{
    Info info;
    s32 result = 2;
    if (read_search_filter_file(path, (u32)&info, 2) != 0) {
        switch (strlen((char *)(s8 *)info.name)) { case 0: result = 1; break; default: result = strcmp(((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer(0), (char *)(s8 *)info.name) != 0 ? 5 : 9; }
    }
    return result;
}
