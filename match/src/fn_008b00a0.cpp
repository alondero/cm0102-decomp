#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

char *TeamAward::list_team_award_members()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    LinkedList *esi_val = (LinkedList *)award_manager->find_team_award((Club *)*(u32 *)(base + 596), (Club *)*(u32 *)(base + 600));
    if ((s32)*(s8 *)(base + 594) >= (s32)*(s8 *)(base + 595) + 0x0b) {
        if (esi_val == 0) {
            esi_val = (LinkedList *)new fn_0068d020();
        }
        esi_val->append_item((s32)(base + 78), (s16)0x205);
    }
    return (char *)esi_val;
}
