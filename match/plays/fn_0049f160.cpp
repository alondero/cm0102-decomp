#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
struct T {
    void fn_00448670();
    void fn_00450d40();
    u32 fn_0049f160();
    void fn_0049f390();
    void fn_0049f3f0();
    void fn_0054a110();
    void fn_00645800();
};

u32 T::fn_0049f160()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    ((T *)(self + 41))->fn_0054a110();
    ((T *)(self + 76))->fn_0054a110();
    ((T *)(self + 117))->fn_0054a110();
    ((T *)(self + 148))->fn_0054a110();
    ((T *)(self + 179))->fn_00448670();
    ((T *)(self + 203))->fn_00448670();
    ((T *)(self + 227))->fn_00448670();
    ((T *)(self + 251))->fn_00448670();
    ((T *)(self + 292))->fn_0054a110();
    v1 = self + 306;
    ((T *)(v1 + 1))->fn_00450d40();
    ((T *)(v1 + 25))->fn_00645800();
    ((T *)(self + 363))->fn_00450d40();
    ((T *)(self + 397))->fn_00450d40();
    ((T *)(self + 429))->fn_00450d40();
    ((T *)(self + 461))->fn_00450d40();
    ((T *)(self + 491))->fn_0049f390();
    ((T *)(self + 554))->fn_0049f3f0();
    return self;
}
