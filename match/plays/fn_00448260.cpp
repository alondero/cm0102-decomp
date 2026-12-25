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
    u32 fn_00448260();
    void fn_004485d0();
    void fn_00448620();
    void fn_00448670();
    void fn_00450d40();
    void fn_0054a110();
    void fn_00645800();
};

u32 T::fn_00448260()
{
    s32 self = (s32)this;
    s32 index_1;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    ((T *)(self + 18))->fn_0054a110();
    ((T *)(self + 53))->fn_0054a110();
    ((T *)(self + 88))->fn_00645800();
    ((T *)(self + 125))->fn_00645800();
    ((T *)(self + 156))->fn_00645800();
    ((T *)(self + 187))->fn_00645800();
    ((T *)(self + 218))->fn_00645800();
    ((T *)(self + 249))->fn_00645800();
    index_1 = 14;
    ((T *)(self + index_1++ * 20))->fn_00448670();
    ((T *)(self + index_1++ * 20))->fn_00448670();
    ((T *)(self + index_1++ * 20))->fn_00448670();
    ((T *)(self + index_1++ * 20))->fn_00448670();
    ((T *)(self + 361))->fn_00450d40();
    ((T *)(self + 388))->fn_00450d40();
    v3 = self + 414;
    ((T *)(v3 + 1))->fn_00450d40();
    ((T *)(v3 + 25))->fn_00645800();
    ((T *)(self + 471))->fn_00450d40();
    ((T *)(self + 501))->fn_00450d40();
    ((T *)(self + 529))->fn_00450d40();
    ((T *)(self + 557))->fn_00450d40();
    ((T *)(self + 585))->fn_00450d40();
    ((T *)(self + 611))->fn_00450d40();
    v2 = self + 635;
    ((T *)v2)->fn_0054a110();
    ((T *)(v2 + 8))->fn_00450d40();
    ((T *)(v2 + 32))->fn_00645800();
    v1 = self + 698;
    ((T *)v1)->fn_0054a110();
    ((T *)(v1 + 8))->fn_00450d40();
    ((T *)(v1 + 32))->fn_00645800();
    ((T *)(self + 763))->fn_00450d40();
    ((T *)(self + 787))->fn_004485d0();
    ((T *)(self + 828))->fn_00448620();
    ((T *)(self + 881))->fn_00450d40();
    return self;
}
