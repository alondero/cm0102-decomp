#include "game.h"

u32 does_folder_exist(char *path)
{
    u8 text[36];
    char *copy;
    if (path == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(utils_source, 669);
                return 0;
            }
        }
    } else {
        if (strlen(path) == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(utils_source, 676);
                    return 0;
                }
            }
        } else {
            copy = (char *)allocate(strlen(path) + 2);
            strcpy(copy, path);
            if (*(s8 *)(strlen(copy) + (s32)copy - 1) == 92) {
                *(s8 *)(strlen(copy) + (s32)copy - 1) = 0;
            }
            if (*(s8 *)(strlen(copy) + (s32)copy - 1) == 58) {
                strcat(copy, path_separator);
            }
            s32 status = fn_009475b5(copy, (u32)text);
            free_memory((s32)copy);
            if (status != -1 && (*(u32 *)&text[6] >> 8 & 64) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
