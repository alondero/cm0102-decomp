#include "game.h"
namespace here {
    void fn_004dc970();
    u32 fn_00946464(void *, u32, u32, s32, void *) throw();
}

char *ContractManager::find_blocked_approach(Person *person, u32 other_person, Club *club)
{
    u32 *self = (u32 *)this;
    u32 frame[6];
    ((Date *)&frame[3])->init_default_date_2();
    if (self[10] == 0u) {
        return (char *)self[10];
    }
    frame[0] = *(u32 *)person;
    frame[1] = *(u32 *)club;
    frame[2] = *(u32 *)other_person;
    return (char *)here::fn_00946464((void *)frame, self[10], self[11], 0x15, (void *)(u8 *)(u32)here::fn_004dc970);
}
