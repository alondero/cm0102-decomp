#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};
struct Bits0_4 {
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00de1f54[];
namespace here {
    s32 fn_005b7d20(s32);
}

void ShortlistManager::alert_clubs_to_player(Person *person, s32 forced)
{
    Club *club;
    s32 *entry;
    Club *current_club;
    Nation *nation;
    Player *player;
    player = person->player;
    if (player != 0 && (forced != 0 || player->current_reputation >= 0x157c) && (s8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 48) != 16 && person->club_job == 11 && (person->national_job_nation == 0 || person->national_job != 5)) {
        nation = person->nation;
        if ((nation == 0 || *(s32 *)nation != SAUDI_ARABIA) && ((TransferManager *)*(s32 *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
            if (person->club != 0) {
                char text[8];
                *(Words2 *)(s32)text = *(Words2 *)&((T *)&game_date)->fn_0054c8e0(200);
                if (date_earlier((u32)text, (s32)&person->joined_club) != 0) {
                    s32 contract = (s32)contract_manager_2->find_contract(person);
                    if (contract != 0 && (s8)(*(s8 *)(contract + 79) & 240) != 112 && *(s32 *)(contract + 69) == 0) {
                        return;
                    }
                }
            }
            current_club = club_of(person);
            s8 interest_count = ((Bits0_4 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11))->field;
            s32 positions = here::fn_005b7d20((s32)person->player);
            if ((s8)(positions & 2) != 0) {
                positions = positions | 4;
            }
            if ((s8)(positions & 8) != 0) {
                positions = positions | 16;
            }
            if ((s8)(positions & 32) != 0) {
                positions = positions | 16;
            }
            if ((s8)(positions & 128) != 0) {
                positions = positions | 256;
            }
            if ((s16)(positions & 2048) != 0) {
                positions = positions | 1024;
            }
            s32 total = club_count;
            entry = (s32 *)sorted_club_ids;
            s32 count = 0;
            if (total > 0) {
                while (1) {
                    club = &clubs[*entry];
                    if (interest_count < 5) {
                        if (is_human_club(club) == 0 && current_club != club && person->club != club && try_club_interest(person, club, positions) != 0) {
                            interest_count++;
                        }
                        s32 club_count_2 = club_count;
                        count++;
                        entry++;
                        ;
                        if (count >= club_count_2) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
