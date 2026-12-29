#include "game.h"

void free_picture_lists()
{
    s16 i;
    for (s16 j = 0; j < 11; j++) {
        switch (*(s32 *)((u32)picture_lists + j * 10)) {
        case 0:
            break;
        default:
            for (i = 0; i < *(s16 *)((u32)picture_lists + j * 10 - 2); i++) {
                s32 value = *(s32 *)((u32)picture_lists + j * 10) + i * 16;
                if (*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 8) != 0) {
                    s16 count = 0;
                    if (*(s16 *)(value + 4) > 0) {
                        do {
                            if (((s32 *)*(s32 *)(value + 8))[count] != 0) {
                                free_memory(((s32 *)*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 8))[count]);
                            }
                            count++;
                            value = *(s32 *)((u32)picture_lists + j * 10) + i * 16;
                        } while (count < *(s16 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 4));
                    }
                    free_memory(*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 8));
                    *(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 8) = 0;
                    *(s16 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 4) = 0;
                }
                s32 value_2 = *(s32 *)((u32)picture_lists + j * 10) + i * 16;
                if (*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 12) != 0) {
                    s16 count_2 = 0;
                    if (*(s16 *)(value_2 + 6) > 0) {
                        do {
                            if (((s32 *)*(s32 *)(value_2 + 12))[count_2] != 0) {
                                free_memory(((s32 *)*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 12))[count_2]);
                            }
                            count_2++;
                            value_2 = *(s32 *)((u32)picture_lists + j * 10) + i * 16;
                        } while (count_2 < *(s16 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 6));
                    }
                    free_memory(*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 12));
                    *(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 12) = 0;
                    *(s16 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16 + 6) = 0;
                }
                if (*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16) != 0) {
                    free_memory(*(s32 *)(*(s32 *)((u32)picture_lists + j * 10) + i * 16));
                }
            }
            free_memory(*(s32 *)((u32)picture_lists + j * 10));
            *(s32 *)((u32)picture_lists + j * 10) = 0;
            *(s16 *)((u32)picture_lists + j * 10 - 2) = 0;
            break;
        }
    }
}
