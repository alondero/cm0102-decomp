#include "game.h"
#pragma pack(1)

void describe_personality(s16 positive_flags, s16 negative_flags, s16 reputation, s8 age, char *out_text, char *scout_name, char *player_name)
{
    struct Frame {
        char out[100];
        char text[100];
        char out_2[100];
        char text_2[100];
        char out_3[100];
        char text_3[100];
        char out_4[1000];
        char out_5[1000];
        char out_6[1000];
        char out_7[1000];
    } frame;
    s8 total_skills;
    s32 skill_count;
    s8 flaw_count;
    s32 has_main_flaw;
    s8 value;
    s8 trait_count;
    trait_count = 0;
    skill_count = 0;
    if (out_text != 0) {
        if (positive_flags != 0 || negative_flags != positive_flags) {
            if ((s16)(positive_flags & 256) != 0) {
                if ((s16)(positive_flags & 1024) != 0) {
                    format_text(frame.out_3, g_00a7598c);
                } else {
                    format_text(frame.out_3, g_00a7596c);
                }
            } else if ((s16)(positive_flags & 1024) != 0) {
                format_text(frame.out_3, g_00a75950);
            } else {
                goto L15_l;
            }
            skill_count = 1;
        L15_l:;
            ;
            total_skills = skill_count;
            if ((s16)(positive_flags & 512) != 0) {
                if ((s8)(positive_flags & 4) != 0) {
                    format_text((char *)((u32)frame.out_3 + (s8)skill_count * 100), g_00a7591c);
                } else {
                    format_text((char *)((u32)frame.out_3 + (s8)skill_count * 100), g_00a75900);
                }
                total_skills = skill_count + 1;
            }
            if ((s16)(positive_flags & 0x1000) != 0) {
                if ((s8)(positive_flags & 32) != 0) {
                    format_text(frame.out, g_00a758f4);
                } else {
                    format_text(frame.out, g_00a758e8);
                }
            } else if ((s8)(positive_flags & 32) != 0) {
                format_text(frame.out, g_00a758d0);
            } else {
                goto L32_l;
            }
            trait_count = 1;
        L32_l:;
            ;
            if ((s8)(positive_flags & 2) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a758c8);
                trait_count++;
            }
            if ((s8)(positive_flags & 1) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a758bc);
                trait_count++;
            }
            if ((s8)(positive_flags & 4) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a758a0);
                trait_count++;
            }
            if ((s8)(positive_flags & 8) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a75890);
                trait_count++;
            }
            if ((s8)(positive_flags & 16) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a75880);
                trait_count++;
            }
            if ((s8)(positive_flags & 64) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a75874);
                trait_count++;
            }
            if ((s8)(positive_flags & 128) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), g_00a7586c);
                trait_count++;
            }
            has_main_flaw = 0;
            if ((s8)(negative_flags & 2) != 0) {
                if (reputation < 3250 && age < 23) {
                    format_text(frame.out_2, g_00a75820);
                    has_main_flaw = 1;
                } else if (reputation < 0x186a && age < 23) {
                    format_text(frame.out_2, g_00a757c4);
                    has_main_flaw = 1;
                } else if (age > 25) {
                    format_text(frame.out_2, g_00a7579c);
                    has_main_flaw = 1;
                } else {
                    has_main_flaw = 0;
                    if (trait_count < 2) {
                        format_text((char *)((u32)frame.out + trait_count * 100), g_00a75788);
                        trait_count++;
                        has_main_flaw = 0;
                    }
                }
            }
            if ((s8)(negative_flags & 16) != 0 && (s8)has_main_flaw == 0) {
                format_text(frame.out_2, g_00a75780);
                has_main_flaw = 1;
            }
            if ((s16)(negative_flags & 2048) != 0 && (s8)has_main_flaw == 0) {
                format_text(frame.out_2, g_00a75770);
                has_main_flaw = 1;
            }
            if ((s8)(negative_flags & 32) != 0 && (s8)has_main_flaw == 0) {
                format_text(frame.out_2, g_00a75760);
                has_main_flaw = 1;
            }
            if ((s8)(negative_flags & 64) != 0 && (s8)has_main_flaw < 2) {
                format_text((char *)((u32)frame.out_2 + (s8)has_main_flaw * 100), g_00a75750);
                has_main_flaw = (u8)(has_main_flaw + 1);
            }
            if ((s8)(negative_flags & 4) != 0 && (s8)has_main_flaw == 0) {
                if (age < 21) {
                    format_text(frame.out_2, g_00a75728);
                } else {
                    format_text(frame.out_2, g_00a7570c);
                }
                has_main_flaw = 1;
            }
            value = has_main_flaw;
            flaw_count = has_main_flaw;
            if ((s8)(negative_flags & 8) != 0) {
                flaw_count = value;
                if ((s8)has_main_flaw < 2) {
                    if ((s8)has_main_flaw == 0) {
                        format_text(frame.out_2, g_00a756f0);
                    } else {
                        format_text((char *)((u32)frame.out_2 + (s8)has_main_flaw * 100), g_00a756d4);
                    }
                    flaw_count = has_main_flaw + 1;
                }
            }
            switch (total_skills) {
            case 2:
                format_text(frame.out_6, g_00a75680, player_name, frame.out_3, frame.text_3);
                format_text(frame.out_7, g_00a7563c, frame.out_3, frame.text_3);
                break;
            case 1:
                format_text(frame.out_6, g_00a75604, player_name, frame.out_3);
                format_text(frame.out_7, g_00a755e0, frame.out_3);
                break;
            case 0:
                frame.out_6[0] = 0;
                break;
            }
            switch (trait_count) {
            case 2:
                format_text(frame.out_5, g_00a75578, frame.out, frame.text);
                break;
            case 1:
                format_text(frame.out_5, g_00a75548, frame.out);
                break;
            case 0:
                frame.out_5[0] = 0;
                break;
            }
            switch (flaw_count) {
            case 2:
                format_text(frame.out_4, g_00a754e4, frame.out_2, frame.text_2);
                break;
            case 1:
                format_text(frame.out_4, g_00a754b4, frame.out_2);
                break;
            case 0:
                frame.out_4[0] = 0;
                break;
            }
            if (trait_count != 0) {
                if (flaw_count == 0) {
                    if (total_skills != 0) {
                        format_text(out_text, g_00a753d0, 100, 100, 100, scout_name, player_name, frame.out_5, frame.out_7);
                        return;
                    }
                    format_text(out_text, g_00a75360, 100, 100, player_name, frame.out_5);
                    return;
                }
                if (total_skills != 0) {
                    format_text(out_text, g_00a7522c, 100, 100, 100, player_name, frame.out_5, frame.out_4, scout_name, frame.out_7);
                    return;
                }
                format_text(out_text, g_00a75150, 100, 100, 100, total_skills, scout_name, player_name, frame.out_5, frame.out_4);
                return;
            }
            if (flaw_count != 0) {
                if (total_skills != 0) {
                    format_text(out_text, g_00a750b0, frame.out_6, frame.out_4);
                    return;
                }
                format_text(out_text, g_00a75048, scout_name, frame.out_4);
                return;
            }
            if (total_skills != 0) {
                format_text(out_text, g_00a74fec, frame.out_6);
                return;
            }
        }
        *out_text = 0;
    }
}
