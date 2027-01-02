// search_edit_session.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008040a0 exact
u32 Scrman::add_button(s32 table, s32 column, s32 row, s32 style, s16 colour, s32 align, s16 font, s16 text_colour, char *text, s32 action, s32 param_c)
{
    return this->seats[this->current_seat].levels[0].display->draw_text_box(2, 0, 0, 0, 0, column, row, style, colour, colour, align, font, text_colour, text, 0, action, param_c, table);
}

// fn_00804100 exact
u32 Scrman::add_label(s32 table, s32 column, s32 row, s32 style, s16 colour, s32 font, s16 align, s16 text_colour, char *text)
{
    return this->seats[this->current_seat].levels[0].display->draw_text_box(1, 0, 0, 0, 0, column, row, style, colour, 0, font, align, text_colour, text, 0, 0, 0, table);
}

// fn_00804160 exact
u32 Scrman::add_label_from_pointer(s32 table, s32 column, s32 row_pointer, s32 style, s16 colour, s32 font, s16 align, u16 text_colour, char *text, u32 value, char *unused_text)
{
    return this->seats[this->current_seat].levels[0].display->draw_text_box(1, 0, 0, 0, 0, column, *(s32 *)row_pointer, style, colour, 0, font, align, text_colour, text, 0, 0, 0, table);
}

// fn_008041c0 exact alone
#include "game.h"
#include "classes.h"

struct ScoutSearchEntryObject {  // fn_007ae390_007ae4f0
    u8 body[0x2b0];
    ScoutSearchEntryObject();
    ~ScoutSearchEntryObject();
    void copy_search(s32 a);  // fn_007b7690
};
struct fn_007f6e30_owner {
    s8 get_manager_flag(s32 a);  // fn_007f6e30
    s32 get_scout_search(s8 a, s32 b);  // fn_007f6cd0
};
#pragma pack(push, 1)
struct SearchSessionBase {  // fn_008042c0
    s8 first;
    ScoutSearchEntryObject items[10];
    s32 values[10];
    s32 last;
    ~SearchSessionBase() {}
};
struct SearchScreenSessionObject {  // fn_008041c0
    SearchSessionBase m_0;
    SearchSessionBase m_1b0d;
    s32 m_361a;
    List m_361e;
    u8 gap[8];
    s32 m_3634;
    SearchScreenSessionObject(s8 a1);
};
#pragma pack(pop)

SearchScreenSessionObject::SearchScreenSessionObject(s8 slot)
{
    if (slot < 0 || slot >= 10) {
        slot = (*(fn_007f6e30_owner **)&scout_manager)->get_manager_flag(0);
    }
    m_0.first = slot;
    for (s8 i = 0; i < 10; i++) {
        m_0.items[i].copy_search((*(fn_007f6e30_owner **)&scout_manager)->get_scout_search(i, 0));
        m_0.values[i] = 0;
    }
    m_0.last = 0;
    m_361a = 0;
    m_3634 = 0;
}

// fn_008042c0 exact
extern "C" void __stdcall destroy_object_array(u32, u32, s32, void *);  // fn_009462bb
void destroy_scout_search_entry();  // fn_007ae4f0

void SearchEditSession::destroy_search_session()
{
    SearchEditSession *session_ref = this;
    char *count;
    count = (char *)((u32)session_ref + 1u);
    destroy_object_array((u32)count, 0x2b0u, 10, (void *)(u32)destroy_scout_search_entry);
}

// fn_008042e0 exact
#pragma pack(push, 1)
struct Item {
    void copy_search(Item *);  // fn_007b7690
    Item &operator=(const Item &o) { copy_search((Item *)&o); return *this; }
    u8 pad[10];
    s8 state;
    u8 rest[495];
    u8 block[153];
    u8 gap[17];
    s32 n;
    u8 gap2[8];
};
struct Set {
    s8 sel;
    Item items[10];
    s32 flags[10];
    s32 any;
    void copy(const Set &o) { sel = o.sel; for (s32 i = 0; i < 10; i++) { items[i] = o.items[i]; flags[i] = o.flags[i]; } any = o.any; }
};
#pragma pack(pop)
struct T2 {
    s32 get_scout_search(s8, s32);  // fn_007f6cd0
};
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    s32 revert_current_search();  // fn_008042e0
};

s32 T::revert_current_search()
{
    save();
    cur.items[cur.sel].copy_search((Item *)((T2 *)*(s32 *)&scout_manager)->get_scout_search(cur.sel, 0));
    cur.flags[cur.sel] = 0;
    cur.any = 0;
    for (s8 i = 0; i < 10; i++) {
        if (cur.flags[i] != 0) {
            cur.any = 1;
            break;
        }
    }
    dirty = 0;
    return 1;
}

// fn_008043c0 exact
u32 SearchEditSession::refresh_search_people()
{
    ScoutManager *early_1;
    s8 i = 0;
    s32 base = (s32)this + 0x1b0e;
    do {
        early_1 = (ScoutManager *)*(s32 *)&scout_manager;
        if (early_1->get_scout_search(i, 0)->search_type == 4) {
            ((PlayerSearch *)(base + i * 688 - 0x1b0d))->assign_scout(((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(i, 0)->get_scout());
            ((PlayerSearch *)(base + i * 688))->assign_scout(((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(i, 0)->get_scout());
        }
        i++;
    } while (i < 10);
    return 1;
}

// fn_00804450 exact
s32 SearchEditSession::store_search_session()
{
    PlayerSearch *search;
    ((ScoutManager *)*(s32 *)&scout_manager)->set_manager_flag(this->current_search, 0);
    s8 i = 0;
    search = (PlayerSearch *)((s32)this + 1);
    do {
        ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(i, 0)->copy_search(search);
        i++;
        search = search + 1;
    } while (i < 10);
    return 1;
}

// fn_008044a0 exact
s32 SearchSlot::select_search(s8 slot)
{
    SearchSlot *self = this;
    char unused[256];
    char unused_2[256];
    if (slot < 0 || slot > 9) {
        REPORT_ERROR(search_edit_session_source, 193);
        return 0;
    }
    self->current_slot_index = slot;
    ((SearchEditSession *)self)->field_3634 = 0;
    return 1;
}

// fn_00804540 exact
#pragma pack(push, 1)
struct Item {
    u8 pad[10];
    s8 used;
    u8 rest[677];
    s32 is_in_results(s32);  // fn_007af600
};
struct T {
    s8 first;
    Item items[10];
    u32 is_person_in_session(s32);  // fn_00804540
};
#pragma pack(pop)

u32 T::is_person_in_session(s32 person)
{
    for (s8 i = 0; i < 10; i++) {
        Item *p = &items[i]; if (p->used == 1) return p->is_in_results(person);
    }
    return 0;
}

// fn_00804590 exact
#pragma pack(push, 1)
struct Item {
    void copy_search(Item *);  // fn_007b7690
    Item &operator=(const Item &o) { copy_search((Item *)&o); return *this; }
    u8 pad[10];
    s8 state;
    u8 rest[495];
    u8 block[153];
    u8 gap[17];
    s32 n;
    u8 gap2[8];
};
struct Set {
    s8 sel;
    Item items[10];
    s32 flags[10];
    s32 any;
    void copy(const Set &o) { sel = o.sel; for (s32 i = 0; i < 10; i++) { items[i] = o.items[i]; flags[i] = o.flags[i]; } any = o.any; }
};
#pragma pack(pop)
struct T2 {
    void add_person_result(s32);  // fn_007af720
};
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    u32 add_person_to_session(s32 a1);  // fn_00804590
};

u32 T::add_person_to_session(s32 person)
{
    for (s8 i = 0; i < 10; i++) {
        Item *p = &cur.items[i];
        if (p->state == 1) {
            save();
            ((T2 *)p)->add_person_result(person);
            cur.flags[i] = 1;
            cur.any = 1;
            dirty = 0;
            return 1;
        }
    }
    return 0;
}

// fn_00804670 exact
#pragma pack(push, 1)
struct Item {
    void copy_search(Item *);  // fn_007b7690
    Item &operator=(const Item &o) { copy_search((Item *)&o); return *this; }
    u8 pad[10];
    s8 state;
    u8 rest[495];
    u8 block[153];
    u8 gap[17];
    s32 n;
    u8 gap2[8];
};
struct Set {
    s8 sel;
    Item items[10];
    s32 flags[10];
    s32 any;
    void copy(const Set &o) { sel = o.sel; for (s32 i = 0; i < 10; i++) { items[i] = o.items[i]; flags[i] = o.flags[i]; } any = o.any; }
};
#pragma pack(pop)
struct T2 {
    void remove_result(s32);  // fn_007b1260
};
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    u32 remove_person_from_session(s32 a1);  // fn_00804670
};

u32 T::remove_person_from_session(s32 person)
{
    for (s8 i = 0; i < 10; i++) {
        Item *p = &cur.items[i];
        if (p->state == 1) {
            save();
            ((T2 *)p)->remove_result(person);
            cur.flags[i] = 1;
            cur.any = 1;
            dirty = 0;
            return 1;
        }
    }
    return 0;
}

// fn_00804750 exact
#pragma pack(push, 1)
struct Item {
    void copy_search(Item *);  // fn_007b7690
    Item &operator=(const Item &o) { copy_search((Item *)&o); return *this; }
    u8 pad[10];
    s8 state;
    u8 rest[495];
    u8 block[153];
    u8 gap[17];
    s32 n;
    u8 gap2[8];
};
struct Set {
    s8 sel;
    Item items[10];
    s32 flags[10];
    s32 any;
    void copy(const Set &o) { sel = o.sel; for (s32 i = 0; i < 10; i++) { items[i] = o.items[i]; flags[i] = o.flags[i]; } any = o.any; }
};
#pragma pack(pop)
#pragma pack(1)
struct T {
    Set cur;
    Set backup;
    s32 saved;
    u8 pad2[22];
    s32 dirty;
    void save() { backup.copy(cur); saved = 1; }
    s32 clear_search_flag();  // fn_00804750
};

s32 T::clear_search_flag()
{
    if (((SearchSlot *)this)[cur.sel].field_13a != 0) {
        save();
        ((SearchSlot *)this)[cur.sel].field_13a = 0;
        cur.flags[cur.sel] = 1;
        cur.any = 1;
    }
    return 1;
}

// fn_00804810 exact
s32 SearchSlot::clear_search_person()
{
    s8 slot = this->current_slot_index;
    if (this[slot].field_13a == 0) {
        SearchSnapshot *backup = (SearchSnapshot *)((s32)this + 0x1b0d);
        backup->current_search = slot;
        for (s32 i = 0; i < 10; i++) {
            ((PlayerSearch *)((s32)backup + i * 688 + 1))->copy_search((PlayerSearch *)((s32)backup + i * 688 + ((s32)this - (s32)backup) + 1));
            *(s32 *)((s32)backup + i * 4 + 0x1ae1) = *(s32 *)((s32)backup + i * 4 + ((s32)this - (s32)backup) + 0x1ae1);
        }
        ((SearchEditSession *)this)->was_modified = ((SearchEditSession *)this)->is_modified;
        ((SearchEditSession *)this)->has_undo_backup = 1;
        ((PlayerSearch *)&this[this->current_slot_index].player_search)->set_manager_name(0);
        ((SearchEditSession *)this)->modified_searches[this->current_slot_index] = 1;
        ((SearchEditSession *)this)->is_modified = 1;
    }
    return 1;
}

// fn_008048e0 exact
s32 SearchSlot::set_search_values(s32 first, s32 second, s32 third, s32 fourth, s32 fifth)
{
    SearchSnapshot *backup = (SearchSnapshot *)((s32)this + 0x1b0d);
    s32 distance = (s32)this - (s32)backup;
    backup->current_search = this->current_slot_index;
    for (s32 i = 0; i < 10; i++) {
        ((PlayerSearch *)((s32)backup + i * 688 + 1))->copy_search((PlayerSearch *)((s32)backup + i * 688 + distance + 1));
        *(s32 *)((s32)backup + i * 4 + 0x1ae1) = *(s32 *)((s32)backup + i * 4 + distance + 0x1ae1);
    }
    ((SearchEditSession *)this)->was_modified = ((SearchEditSession *)this)->is_modified;
    ((SearchEditSession *)this)->has_undo_backup = 1;
    ((PlayerSearch *)&this[this->current_slot_index].player_search)->start_scouting(first, second, third, fourth, fifth);
    ((SearchEditSession *)this)->modified_searches[this->current_slot_index] = 1;
    ((SearchEditSession *)this)->is_modified = 1;
    return 1;
}

// fn_008049a0 exact
s32 SearchSlot::reset_current_search()
{
    SearchSnapshot *backup = (SearchSnapshot *)((s32)this + 0x1b0d);
    s32 distance = (s32)this - (s32)backup;
    backup->current_search = this->current_slot_index;
    for (s32 i = 0; i < 10; i++) {
        ((PlayerSearch *)((s32)backup + i * 688 + 1))->copy_search((PlayerSearch *)((s32)backup + i * 688 + distance + 1));
        *(s32 *)((s32)backup + i * 4 + 0x1ae1) = *(s32 *)((s32)backup + i * 4 + distance + 0x1ae1);
    }
    ((SearchEditSession *)this)->was_modified = ((SearchEditSession *)this)->is_modified;
    ((SearchEditSession *)this)->has_undo_backup = 1;
    ((PlayerSearch *)&this[this->current_slot_index].player_search)->cancel_assignment();
    ((SearchEditSession *)this)->modified_searches[this->current_slot_index] = 1;
    ((SearchEditSession *)this)->is_modified = 1;
    return 1;
}
