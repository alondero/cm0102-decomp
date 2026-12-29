#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct Entry_ { char bytes[30]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 gap; s32 count; };
struct Key_ { s32 id; s8 flag; char rest[27]; };
#pragma pack(pop)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void HumanManager::remove_player_note(Person *player, s32 manager)
{
    Key_ key;
    if (player != 0) {
        if (manager == 0) {
            manager = *(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
                REPORT_ERROR(human_manager_source, 2562);
                return;
            }
        }
        s32 value = *(s32 *)manager - person_count + 16;
        if (value < 0 || value > this->manager_count - 1) {
            REPORT_ERROR(human_manager_source, 2574);
            return;
        }
        Store_ *store = (Store_ *)(value * 0xa6ef + *(s32 *)this);
        if (store->rows != 0) {
            s32 id = *(s32 *)player;
            key.flag = 0;
            key.id = id;
            s32 found = here::fn_00946464((u32)&key, (s32)store->rows, store->count, 30, (u32)compare_indexed_records);
            if (found != 0) {
                s32 at = (u32)(found - (s32)store->rows) / 30;
                for (; at < store->count - 1; at++) {
                    memcpy((s32 *)(store->rows + at), (s32 *)(store->rows + at + 1), 30);
                }
                *(s8 *)((s32)(store->rows + store->count) - 26) = 0;
                *(s32 *)(store->rows + store->count - 1) = -1;
                store->count--;
                here::fn_00945333((s32)store->rows, store->count, 30, (u32)compare_indexed_records);
            }
        }
    }
}
