#include "game.h"

void Friendly::clear_friendly_club(Club *club)
{
    s32 index;
    switch ((s32)this->release_dates) {
    case 0:
        break;
    default:
        index = 0;
        if (this->release_date_count > 0) {
            s32 offset = 0;
            do {
                if (*(s32 *)(offset + (s32)this->release_dates + 8) == *(s32 *)club) {
                    *(s32 *)(offset + (s32)this->release_dates + 8) = -1;
                }
                index++;
                offset += 20;
            } while (index < this->release_date_count);
        }
        break;
    }
    if (this->friendly_records != 0) {
        this->friendly_records->field_a = this->friendly_records->field_2;
        s32 entry = this->friendly_records->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)(entry + 12) == (s32)club) {
                    *(s32 *)(entry + 12) = 0;
                }
                entry = this->friendly_records->next_item();
            } while (entry != 0);
        }
    }
}
