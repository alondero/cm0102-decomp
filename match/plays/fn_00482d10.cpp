#include "match.h"
#include "classes.h"

/* What the buttons of a club's fixtures do: each asks for a confirmation in a box, and the answer comes back in g_00dd6be0 and g_00dd6be4. */
struct Club_ { s32 fn_007ff010(s32); };
struct Staff { void fn_007f82f0(s32); s32 fn_007f8500(s32); };
struct Clock { Date fn_0054c5b0(s32); };
struct Written { void fn_0054ba20(char *, s32, s32); };
struct Matches {
    s32 fn_005c68b0();  // find_news_item_for_page
    s32 fn_005c6920();  // find_fixture_for_page
    s32 fn_005c6830();  // find_current_page_slot
    void fn_005c5570(s32);  // queue_friendly_news
    void fn_005c57d0(s32, s32);
    s32 fn_005c6f00(s32, s32, s32, s32);  // add_friendly_match
    void fn_005c6990(s32, s32);  // assign_club_to_friendly_slot
    s32 fn_005c6b70(Date *, s32, s32);  // can_play_friendly_on_date
    s8 fn_005c75a0(s32, Date *, s32 *, s32 *, s32 *, s32, s32, s32, s32);  // check_friendly_clash
};
extern "C" u8 g_00b74450[], g_00b74c4c[], g_00b74c26[], g_00ae2c90[], g_00ad9c64[];
extern "C" char g_00de1f64[], g_009909b8[], g_009915a4[], g_00991608[], g_00991620[], g_00991678[], g_00991690[], g_009916f8[];
extern "C" char g_00991730[], g_00991778[], g_009917bc[], g_009917cc[], g_0099180c[], g_00991820[], g_00991854[], g_00991864[];
extern "C" char g_00991880[], g_009918c4[];
extern "C" s32 g_00b77c84, g_00dd6be0, g_00dd6be4;
extern "C" s16 g_00b77c7a, g_00dd6bde;
extern "C" Matches *g_00ae2c74;
extern "C" Staff *scout_manager;  // g_00b74448
s32 format_text(s32, s32, ...);  // fn_0066f4e0
void open_message_box(s32 title, s32 heading, s32 text, s32 buttons, s32 colour, s32 paper, s32 code);  // fn_00591840
void open_take_control_screen(s32, s32);  // fn_00822a60
void open_job_apply_confirm(s32);  // fn_006b19d0
void get_club_colours(s32, s32, s32 *, s32 *);  // fn_0053b640
#define AT(p, n) (*(s32 *)((p) + (n)))
#define TEXT(buffer) ((s32)(buffer))
#define OWN (((Club_ *)g_00b74450)->fn_007ff010(0))
#define SCREEN (*(s32 *)(g_00b74c4c + g_00b77c7a * 768))
#define ITEM_DATA (item != -1 ? AT(SCREEN, item * 396 + 0xba9a6) : 0)

inline s16 chosen(s16 item)
{
    s16 id = item != -1 ? AT(SCREEN, item * 396 + 0xba966) : 0;
    return id == 0 ? g_00dd6bde : id;
}

inline s32 put_off(s32 match_)
{
    s32 more = AT(match_, 0x2d);
    AT(match_, 0x29) = 0;
    if (more != 0) {
        g_00dd6be0 = 16;
        g_00dd6be4 = match_;
        AT(match_, 0x2d) = 0;
    }
    return -10;
}

s32 fn_00482d10(s16 item)
{
    char one[200], two[200], three[200], four[200], five[200], six[200];
    s32 colour, paper, a, b, c, club, text, heading, sex, entry;
    if (g_00b77c84 != 0) {
        s32 code = g_00dd6be0, answer = g_00dd6be4;
        if (code == 0x41) {
            code = g_00dd6be0 = 0;
            if (answer == 2) {
                g_00dd6be4 = 0;
                Staff *staff = scout_manager;
                staff->fn_007f82f0(OWN);
                return -13;
            }
        }
        if (code == 12) {
            code = g_00dd6be0 = 0;
            if (answer == 2) {
                g_00dd6be4 = 0;
                entry = g_00ae2c74->fn_005c68b0();
                club = OWN;
                if (AT(entry, 0x10) == AT(entry, 0xc)) {
                    AT(entry, 0x14) = club;
                } else {
                    AT(entry, 0x10) = club;
                }
                g_00ae2c74->fn_005c5570(entry);
                AT(entry, 8) = 0;
                return -10;
            }
            answer = g_00dd6be4 = 0;
        }
        if (code == 13) {
            code = g_00dd6be0 = 0;
            if (answer == 2) {
                g_00dd6be4 = 0;
                entry = g_00ae2c74->fn_005c6920();
                g_00ae2c74->fn_005c57d0(entry, OWN);
                for (s8 n = 0; n < *(s8 *)(entry + 8); n++) {
                    s32 line = entry + n * 25, other;
                    if (AT(line, 25) != 0 && *(s8 *)(line + 0x21) == 1) {
                        *(s8 *)(line + 0x21) = 2;
                        other = g_00ae2c74->fn_005c6f00(AT(line, 0x1d), line + 9, AT(line, 25), 0);
                        if (other != 0) {
                            g_00ae2c74->fn_005c5570(other);
                        }
                    }
                }
                AT(entry, 0x103) = 0;
                return -10;
            }
            answer = g_00dd6be4 = 0;
        }
        if (code == 14) {
            code = g_00dd6be0 = 0;
            if (answer == 2) {
                g_00dd6be4 = 0;
                entry = g_00ae2c74->fn_005c6830();
                club = OWN;
                g_00ae2c74->fn_005c6990(club, 0);
                return put_off(entry);
            }
            answer = g_00dd6be4 = 0;
        }
        if (code == 15) {
            g_00dd6be0 = 0;
            g_00dd6be4 = 0;
            if (answer == 2) {
                entry = g_00ae2c74->fn_005c6830();
                club = OWN;
                g_00ae2c74->fn_005c6990(club, 1);
                return put_off(entry);
            }
        }
    }
    if (chosen(item) == 100) {
        open_take_control_screen(OWN, 0);
        return -4;
    }
    if (chosen(item) == 106) {
        club = OWN;
        get_club_colours(club, 1, &colour, &paper);
        if (scout_manager->fn_007f8500(club)) {
            format_text(TEXT(one), TEXT(g_009918c4));
            sex = *(s8 *)(club + 0x52);
            text = format_text(TEXT(g_00de1f64), TEXT(g_00991880), sex, sex, club + 0x38);
            heading = format_text(TEXT(two), TEXT(g_00991864));
            open_message_box(TEXT(one), heading, text, 0, colour, paper, 0);
            return -4;
        }
        format_text(TEXT(one), TEXT(g_00991854));
        sex = *(s8 *)(club + 0x52);
        format_text(TEXT(g_00de1f64), TEXT(g_00991820), sex, sex, club + 0x38);
        heading = format_text(TEXT(two), TEXT(g_009909b8));
        open_message_box(TEXT(one), heading, TEXT(g_00de1f64), 1, colour, paper, 0x41);
        return -4;
    }
    if (chosen(item) == 101) {
        if (AT((s32)g_00b74c26, g_00b77c7a * 768) == 0) {
            return 0;
        }
        open_job_apply_confirm(OWN);
        return -4;
    }
    if (chosen(item) == 102) {
        entry = ITEM_DATA;
        club = OWN;
        if (g_00ae2c74->fn_005c6b70((Date *)entry, club, 0) && g_00ae2c74->fn_005c75a0(club, (Date *)entry, &b, &a, &c, 0, 0, 0, 1) == 1) {
            ((Written *)entry)->fn_0054ba20(one, 200, 255);
            get_club_colours(AT(entry, 12), 1, &colour, &paper);
            if (AT(entry, 16) != 0) {
                format_text(TEXT(two), TEXT(g_0099180c));
                sex = *(s8 *)(club + 0x52);
                format_text(TEXT(g_00de1f64), TEXT(g_009917cc), sex, sex, 100, club + 0x38, one);
            } else {
                format_text(TEXT(two), TEXT(g_009917bc));
                sex = *(s8 *)(club + 0x52);
                format_text(TEXT(g_00de1f64), TEXT(g_00991778), sex, sex, 100, club + 0x38, one);
            }
            heading = format_text(TEXT(three), TEXT(g_009909b8));
            open_message_box(TEXT(two), heading, TEXT(g_00de1f64), 1, colour, paper, 12);
            return -4;
        }
        if ((u16)((Date *)entry)->year < 2001) {
            ((Date *)entry)->fn_00417c10(((Clock *)g_00ae2c90)->fn_0054c5b0(7));
        }
        ((Written *)entry)->fn_0054ba20(one, 200, 255);
        get_club_colours(AT(entry, 12), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(g_00de1f64), TEXT(g_00991730), sex, sex, 100, club + 0x38, one);
        heading = format_text(TEXT(three), TEXT(g_009916f8), g_00ad9c64);
        open_message_box(format_text(TEXT(two), TEXT(g_0099180c)), heading, text, 0, colour, paper, 0);
        return -4;
    }
    if (chosen(item) == 103) {
        Date when;
        entry = ITEM_DATA;
        for (s32 n = *(s8 *)(entry + 8) - 1; n >= 0; n--) {
            if (AT(entry, 9 + n * 25 + 16) == 0) {
                when.fn_00417c10(*(Date *)(entry + 9 + n * 25));
            }
        }
        club = OWN;
        if (g_00ae2c74->fn_005c6b70(&when, club, 0) && g_00ae2c74->fn_005c75a0(club, &when, &c, &a, &b, 0, 0, 0, 1) == 1) {
            ((Written *)&when)->fn_0054ba20(two, 200, 255);
            get_club_colours(AT(entry, 0), 1, &colour, &paper);
            sex = *(s8 *)(club + 0x52);
            text = format_text(TEXT(g_00de1f64), TEXT(g_009917cc), sex, sex, 100, club + 0x38, two);
            heading = format_text(TEXT(three), TEXT(g_009909b8));
            open_message_box(format_text(TEXT(one), TEXT(g_0099180c)), heading, text, 1, colour, paper, 13);
            return -4;
        }
        ((Written *)&when)->fn_0054ba20(two, 200, 255);
        get_club_colours(AT(entry, 0), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(g_00de1f64), TEXT(g_00991730), sex, sex, 100, club + 0x38, two);
        heading = format_text(TEXT(three), TEXT(g_009916f8), g_00ad9c64);
        open_message_box(format_text(TEXT(one), TEXT(g_0099180c)), heading, text, 0, colour, paper, 0);
        return -4;
    }
    if (chosen(item) == 104) {
        entry = ITEM_DATA;
        club = OWN;
        ((Written *)(entry + 4))->fn_0054ba20(three, 200, 255);
        get_club_colours(AT(entry, 0), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(g_00de1f64), TEXT(g_00991690), sex, sex, 100, club + 0x38, entry + 0x31, three);
        heading = format_text(TEXT(two), TEXT(g_009909b8));
        open_message_box(format_text(TEXT(one), TEXT(g_00991678)), heading, text, 1, colour, paper, 14);
        return -4;
    }
    if (chosen(item) == 105) {
        entry = ITEM_DATA;
        club = OWN;
        Date *day = (Date *)(entry + 4);
        if (g_00ae2c74->fn_005c6b70(day, club, *(u8 *)(entry + 12))
            && g_00ae2c74->fn_005c75a0(club, day, &c, &a, &b, 0, 0, *(u8 *)(entry + 12), 0) == 1) {
            ((Written *)day)->fn_0054ba20(four, 200, 255);
            get_club_colours(AT(entry, 0), 1, &colour, &paper);
            sex = *(s8 *)(club + 0x52);
            text = format_text(TEXT(g_00de1f64), TEXT(g_00991620), sex, sex, 100, club + 0x38, entry + 0x31, four);
            heading = format_text(TEXT(five), TEXT(g_009909b8));
            open_message_box(format_text(TEXT(six), TEXT(g_00991608)), heading, text, 1, colour, paper, 15);
            return -4;
        }
        ((Written *)day)->fn_0054ba20(four, 200, 255);
        get_club_colours(AT(entry, 0), 1, &colour, &paper);
        sex = *(s8 *)(club + 0x52);
        text = format_text(TEXT(g_00de1f64), TEXT(g_009915a4), sex, sex, 100, club + 0x38, entry + 0x31, four);
        heading = format_text(TEXT(five), TEXT(g_009916f8), g_00ad9c64);
        open_message_box(format_text(TEXT(six), TEXT(g_00991608)), heading, text, 0, colour, paper, 0);
        return -4;
    }
    return 0;
}
