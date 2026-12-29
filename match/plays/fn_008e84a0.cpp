#include "game.h"
extern "C" s32 g_00ae23a8;

TransferRules *TransferRules::create_transfer_rules(u32 rule_type, s32 nation_index, s32 continent_index, u32 value, u32 value_2)
{
    TransferRules *self = this;
    Continent *continent_table;
    Continent *continent;
    Nation *nation;
    self->field_9 = rule_type;
    self->field_0 = g_00970458;
    if (nation_index > -1) {
        nation = (Nation *)(g_00ae23a8 + nation_index * 290);
        self->field_a = nation;
        continent = nation->continent;
        self->field_4 = 0;
        self->field_15 = 0;
        self->field_e = (s32)continent;
        self->field_12 = 1;
        self->field_13 = 50;
        self->field_14 = 30;
        return self;
    }
    self->field_a = 0;
    if (continent_index > -1) {
        continent_table = continents;
        self->field_4 = 0;
        self->field_15 = 0;
        self->field_12 = 2;
        self->field_13 = 50;
        self->field_14 = 30;
        self->field_e = (s32)&continent_table[continent_index];
        return self;
    }
    self->field_e = 0;
    self->field_4 = 0;
    self->field_15 = 0;
    self->field_12 = 4;
    self->field_13 = 50;
    self->field_14 = 30;
    return self;
}
