#include "match.h"

extern "C" u8 g_0098a224[];
extern "C" u8 g_0098a25c[];
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 text_buffer[];  // g_00de1f64
void format_cup_result_news(s32, s32, s32, s32, s32, s32);  // fn_004b0b80
void format_league_result_news(s32, s32, s32, s32);  // fn_004b4420
void format_qualification_news(s32, s32, s32, s8, s32, s32);  // fn_004b4590
void format_text(s32, s32, ...);  // fn_0066f4e0
struct T {
    void set_text(s32);  // fn_004ae660
    void add_replacement(s32, s32, s32);  // fn_004ae8a0
    void fn_00425fd0(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);  // describe_placing_news
};

void T::fn_00425fd0(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
if (a3 == -1) {
if ((s8)a2 == 6) {
if (a9 != 0) {
format_qualification_news(a1, a4, *(s32 *)(self + 4), 6, a9, a10);
} else {
format_text((u32)text_buffer, (u32)g_0098a25c, *(s8 *)(a1 * 581 + *(s32 *)clubs + 82), *(s8 *)(a1 * 581 + *(s32 *)clubs + 82), a1 * 581 + *(s32 *)clubs + 56);
((T *)a10)->set_text((u32)text_buffer);
((T *)a10)->add_replacement(*(s32 *)clubs + a1 * 581 + 56, 2005, *(s32 *)clubs + a1 * 581);
}
} else if ((s8)a2 == -2) {
format_qualification_news(a1, a4, *(s32 *)(self + 4), -2, a9, a10);
}
} else if (a3 < 2) {
if ((s8)a2 == 6) {
if (a9 != 0) {
format_qualification_news(a1, a4, *(s32 *)(self + 4), 6, a9, a10);
} else {
format_text((u32)text_buffer, (u32)g_0098a224, *(s8 *)(a1 * 581 + *(s32 *)clubs + 82), *(s8 *)(a1 * 581 + *(s32 *)clubs + 82), a1 * 581 + *(s32 *)clubs + 56);
((T *)a10)->set_text((u32)text_buffer);
((T *)a10)->add_replacement(*(s32 *)clubs + a1 * 581 + 56, 2005, *(s32 *)clubs + a1 * 581);
}
} else if ((s8)a2 == -2) {
format_qualification_news(a1, a4, *(s32 *)(self + 4), -2, a9, a10);
}
} else {
if (a9 != 0) {
format_cup_result_news(a1, a5, a8, a2, a6, a10);
} else {
format_league_result_news(a1, a5, a2, a10);
}
}
}
