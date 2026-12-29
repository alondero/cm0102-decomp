#include "game.h"
extern "C" u8 g_00b7431c[];
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct M4 { u8 p[12]; s32 home, away, extra; };
struct T {
    s32 fn_007875e0(s32);
};
inline s32 other(M4 *m) { return m->home == m->away ? m->extra : m->away; }

void Friendly::queue_friendly_news(u32 entry)
{
    Club *club;
    Preferences *preferences_2;
    Club *disliked_club;
    Preferences *prefs;
    LinkedList *linked_list;
    prefs = (Preferences *)*(s32 *)&entry;
    disliked_club = prefs->favourite_clubs[2] == prefs->disliked_clubs[0] ? prefs->disliked_clubs[1] : prefs->disliked_clubs[0];
    if (this->friendly_list == 0) {
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
        this->friendly_list = linked_list;
        if (linked_list == 0) {
            REPORT_ERROR(friendly_source, 2434);
            return;
        }
    }
    this->friendly_list->append_item((u32)&entry, 4);
    if (disliked_club != 0 && *(s8 *)(*(s32 *)&entry + 24) == 1 && ((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)disliked_club) != 0) {
        *(s8 *)(*(s32 *)&entry + 24) = 2;
        if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)&entry + 16)) != 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)&entry + 20)) != 0) {
            Message news(6, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)*(s32 *)(*(s32 *)&entry + 16));
            ((NewsObject *)&news)->set_value(1, *(s32 *)*(s32 *)(*(s32 *)&entry + 20));
            ((NewsObject *)&news)->set_value(2, *(s32 *)*(s32 *)(*(s32 *)&entry + 12));
            ((NewsObject *)&news)->set_value(3, *(s16 *)*(s32 *)&entry);
            ((NewsObject *)&news)->set_value(4, *(u16 *)(*(s32 *)&entry + 2));
            ((NewsObject *)&news)->set_value(5, 2);
            preferences_2 = (Preferences *)*(s32 *)&entry;
            club = preferences_2->disliked_clubs[0];
            if (preferences_2->favourite_clubs[2] == club) {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, preferences_2->disliked_clubs[1]);
            } else {
                ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
            }
        }
    }
}
