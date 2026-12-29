#include "game.h"
extern "C" s32 g_00ae23a8;

TransferRules *TransferRules::create_transfer_rules(u32 rule_type, s32 nation_index, s32 continent_index, u32 value, u32 value_2)
{
    s32 self = (s32)this;
    Continent *continent_table;
    Continent *continent;
    Nation *nation;
    *(s8 *)(self + 9) = rule_type;
    *(s32 *)self = (u32)g_00970458;
    if (nation_index > -1) {
        nation = (Nation *)(g_00ae23a8 + nation_index * 290);
        *(s32 *)(self + 10) = (s32)nation;
        continent = nation->continent;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 21) = 0;
        *(s32 *)(self + 14) = (s32)continent;
        *(s8 *)(self + 18) = 1;
        *(s8 *)(self + 19) = 50;
        *(s8 *)(self + 20) = 30;
        return (TransferRules *)self;
    }
    *(s32 *)(self + 10) = 0;
    if (continent_index > -1) {
        continent_table = continents;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 21) = 0;
        *(s8 *)(self + 18) = 2;
        *(s8 *)(self + 19) = 50;
        *(s8 *)(self + 20) = 30;
        *(s32 *)(self + 14) = (s32)&continent_table[continent_index];
        return (TransferRules *)self;
    }
    *(s32 *)(self + 14) = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 21) = 0;
    *(s8 *)(self + 18) = 4;
    *(s8 *)(self + 19) = 50;
    *(s8 *)(self + 20) = 30;
    return (TransferRules *)self;
}
