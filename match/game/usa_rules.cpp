// usa_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090b940 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct UsaTransferRulesObject : TransferRulesObject {  // fn_0090b940
    UsaTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void allows_nationality_move();  // fn_008595e0
    virtual void set_squad_limits();  // fn_0090ba60
    virtual void check_loan_deadline_uefa_cup();  // fn_00902240
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

UsaTransferRulesObject::UsaTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
    : TransferRulesObject(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(usa_rules_source, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x54u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 0x19;
        allocation[1] = 0;
        allocation[2] = 3;
        allocation[3] = 7;
        allocation[4] = 0;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0x19;
        allocation[1] = 0;
        allocation[2] = 0xff;
        allocation[3] = 0xf;
        allocation[4] = 7;
        allocation[5] = 0;
    }
    *(u8 *)(self + 0x13u) = 4;
}
