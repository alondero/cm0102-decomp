#include "match.h"
#include "classes.h"

struct Item { u8 body[0x9b]; ~Item() {} };
#pragma pack(push, 1)
struct fn_008b0b20 { u8 body[0xfa]; Item items[11]; ~fn_008b0b20() {} };
struct fn_008b9740 : fn_008b0b20 { u8 gap[0x67]; List m_80a; ~fn_008b9740(); };
#pragma pack(pop)

fn_008b9740::~fn_008b9740()
{
}
