#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

void Friendly::add_friendly_news_club(Club *club)
{
    Club *entry;
    LinkedList *linked_list;
    if (this->match_list == 0) {
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
        this->match_list = linked_list;
        if (linked_list == 0) {
            REPORT_ERROR(friendly_source, 2372);
            return;
        }
    }
    this->match_list->remove_matching_item((char *)&club);
    this->match_list->append_item((u32)&club, 4);
    s8 index = 1;
    s32 count = 1;
    if (*(s16 *)&club->name[15] > 1) {
        do {
            entry = (Club *)*(s32 *)((s32)club + index * 4 + 21);
            if (entry != 0 && club->name[index + 33] == 1 && ((T *)g_00b7431c)->fn_007875e0((s32)entry) != 0) {
                club->name[index + 33] = 2;
                Message message(9, 0);
                ((NewsObject *)&message)->set_value(0, *(s32 *)*(s32 *)club);
                ((NewsObject *)&message)->set_value(1, *(s32 *)*(s32 *)((s32)club + index * 4 + 21));
                ((NewsObject *)&message)->set_value(2, club->professional_status);
                ((NewsObject *)&message)->set_value(3, club->name[index + 33]);
                ((NewsObject *)&message)->set_value(5, *(s16 *)club->name);
                ((NewsObject *)&message)->set_value(6, *(u16 *)&club->name[2]);
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)((s32)club + index * 4 + 21));
            }
            index = count + 1;
            count = (u8)index;
        } while (index < *(s16 *)&club->name[15]);
    }
}
