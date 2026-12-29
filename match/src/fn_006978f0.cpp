#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a38[];
struct Bits { u32 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1, b8:1; };

void ManagerManager::apply_transfer_reaction(TransferOffer *offer)
{
    Bits flags;
    Bits other;
    Person *man;
    man = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    rate_transfer_reaction(offer, (u32)&flags, (u32)&other);
    s32 buying_club_id = (s32)offer->buying_club_id;
    if (flags.b0 != 0) {
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) -= 125;
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 20) -= 500;
    } else {
        if (flags.b1 != 0) {
            *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) -= 25;
            *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 20) -= 250;
        } else {
            if (flags.b2 == 0) {
                if (flags.b3 != 0) {
                    *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) += 25;
                    *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 20) += 25;
                } else {
                    if (flags.b4 != 0) {
                        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) += 75;
                        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 20) += 75;
                    }
                }
            }
        }
    }
    if (flags.b5 != 0) {
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 20) -= 100;
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 22) -= 100;
    } else {
        if (flags.b6 != 0) {
            *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 22) += 50;
        } else {
            if (flags.b7 != 0) {
                *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 22) += 10;
            } else {
                if ((s16)(*(s32 *)&flags & 256) != 0) {
                    *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 22) -= 100;
                    *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 20) -= 50;
                }
            }
        }
    }
    if (*(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) < 1) {
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) = 1;
    }
    if (*(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) > 0x2710) {
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 6) = 0x2710;
    }
    if (*(s16 *)(buying_club_id * 73 + (s32)this->club_records + 22) <= -0x2710) {
        *(s16 *)(buying_club_id * 73 + (s32)this->club_records + 22) = -0x2710;
    }
    if (man->club != 0) {
        s32 club = man->club->id;
        if (is_human_club(man->club) == 0) {
            s32 club_finances = ((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(man->club);
            if (club_finances == 0 || *(s8 *)(club_finances + 357) != 1) {
                if (other.b0 != 0) {
                    *(s16 *)(club * 73 + (s32)this->club_records + 6) -= 125;
                    *(s16 *)(club * 73 + (s32)this->club_records + 20) -= 500;
                } else {
                    if (other.b1 != 0) {
                        *(s16 *)(club * 73 + (s32)this->club_records + 6) -= 25;
                        *(s16 *)(club * 73 + (s32)this->club_records + 20) -= 250;
                    } else {
                        if (other.b2 == 0) {
                            if (other.b3 != 0) {
                                *(s16 *)(club * 73 + (s32)this->club_records + 6) += 25;
                                *(s16 *)(club * 73 + (s32)this->club_records + 20) += 25;
                            } else {
                                if (other.b4 != 0) {
                                    *(s16 *)(club * 73 + (s32)this->club_records + 6) += 75;
                                    *(s16 *)(club * 73 + (s32)this->club_records + 20) += 75;
                                }
                            }
                        }
                    }
                }
                if (other.b5 != 0) {
                    *(s16 *)(club * 73 + (s32)this->club_records + 22) -= 100;
                    *(s16 *)(club * 73 + (s32)this->club_records + 20) -= 25;
                } else {
                    if (other.b6 != 0) {
                        *(s16 *)(club * 73 + (s32)this->club_records + 22) += 50;
                        *(s16 *)(club * 73 + (s32)this->club_records + 20) += 25;
                    } else {
                        if (other.b7 != 0) {
                            *(s16 *)(club * 73 + (s32)this->club_records + 22) += 10;
                        } else {
                            if ((s16)(*(s32 *)&other & 256) != 0) {
                                *(s16 *)(club * 73 + (s32)this->club_records + 22) -= 100;
                            }
                        }
                    }
                }
                if (*(s16 *)(club * 73 + (s32)this->club_records + 6) < 1) {
                    *(s16 *)(club * 73 + (s32)this->club_records + 6) = 1;
                }
                if (*(s16 *)(club * 73 + (s32)this->club_records + 6) > 0x2710) {
                    *(s16 *)(club * 73 + (s32)this->club_records + 6) = 0x2710;
                }
                if (*(s16 *)(club * 73 + (s32)this->club_records + 22) <= -0x2710) {
                    *(s16 *)(club * 73 + (s32)this->club_records + 22) = -0x2710;
                }
                remove_favourite_person(man->club->chairman, man);
            }
        }
    }
}
