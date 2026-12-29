#include "game.h"
extern "C" u8 g_00b63c98[];

s16 check_formation_owner_2(char *path)
{
    char local_fc[52];
    char description[200];
    s32 result = 2;
    if (read_formation_header(path, local_fc, description, 1) != 0) {
        switch (strlen(local_fc)) { case 0: result = 1; break; default: result = strcmp(((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer(0), local_fc) != 0 ? 5 : 9; }
    }
    return result;
}
