#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

TransferManager *TransferManager::copy_past_transfer(s32 record)
{
    s32 self = (s32)this;
    char text[8];
    *(s32 *)self = *(s32 *)record;
    *(s32 *)(self + 4) = *(s32 *)(record + 4);
    *(s32 *)(self + 8) = *(s32 *)(record + 8);
    *(s32 *)(self + 12) = *(s32 *)(record + 12);
    *(s32 *)(self + 16) = *(s32 *)(record + 16);
    *(s32 *)(self + 20) = *(s32 *)(record + 20);
    *(s32 *)(self + 24) = *(s32 *)(record + 24);
    *(s8 *)(self + 28) = *(s8 *)(record + 28);
    ((T *)(self + 29))->copy_date((u32)text, record + 29);
    return (TransferManager *)self;
}
