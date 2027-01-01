"""match/tidy/frames.py: one block for all locals becomes a struct with a field for each of them."""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import frames  # noqa: E402


def emitted(body: str, off=frozenset()) -> str:
    return frames.emit((1, '#include "game.h"\n\nvoid f(s32 n)\n{\n' + body + "}\n", off))[0] or ""


def test_texts_and_numbers_get_their_field():
    new = emitted("    u8 whole_frame[300];\n    g((u32)(*(u8 (*)[200])(whole_frame + 4)), n);\n    *(s32 *)(whole_frame + 204) = n;\n    h((u32)&(*(s32 *)(whole_frame + 204)));\n")
    assert "struct Frame {\n        u8 unused_0[4];\n        char text_4[200];\n        s32 part_cc;\n        u8 unused_d0[92];\n    } frame;\n" in new
    assert "g((u32)frame.text_4, n);" in new and "frame.part_cc = n;" in new and "h((u32)&frame.part_cc);" in new and "whole_frame" not in new and "#pragma pack(1)\n" in new


def test_an_index_counts_elements():
    new = emitted("    u32 whole_frame[100];\n    g((u32)*(u8 (*)[200])(s32)&whole_frame[3], whole_frame[1]);\n    whole_frame[2] = n;\n    *(s8 *)(*(u8 (*)[200])(s32)&whole_frame[3] + 12) = 1;\n")
    assert "char text_c[200];" in new and "g((u32)frame.text_c, frame.part_4);" in new and "frame.part_8 = n;" in new and "*(s8 *)(frame.text_c + 12) = 1;" in new


def test_eight_bytes_read_as_two_numbers_are_two_numbers():
    new = emitted("    u8 whole_frame[20];\n    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = n;\n    *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = n;\n")
    assert "s32 values_4[2];" in new and "frame.values_4[0] = n;" in new and "frame.values_4[1] = n;" in new


def test_blocks_that_cross_stay():
    assert emitted("    u8 whole_frame[20];\n    g(*(u8 (*)[8])(whole_frame + 4), *(u8 (*)[8])(whole_frame + 8));\n") == ""


def test_a_block_that_is_used_as_a_whole_stays():
    assert emitted("    u8 whole_frame[20];\n    g((u32)whole_frame, *(u8 (*)[8])(whole_frame + 8));\n") == ""
    assert emitted("    u8 whole_frame[20];\n    g(whole_frame[n]);\n") == ""
    assert emitted("    u8 whole_frame[20];\n    g(*(u8 (*)[8])(whole_frame + 16));\n") == ""          # it ends behind the block


def test_a_block_that_nobody_uses_says_so():
    assert "    char unused[512];\n    g(n);" in emitted("    u8 whole_frame[512];\n    g(n);\n")
    assert "    s32 unused_2[3];\n" in emitted("    s32 whole_frame[3];\n    s32 unused;\n    g(n);\n")


def test_another_variable_may_be_called_frame():
    new = emitted("    u8 whole_frame[8];\n    s32 frame = n;\n    s32 whole_frame_2;\n    *(s32 *)(whole_frame + 4) = frame;\n    whole_frame_2 = n;\n")
    assert "} locals;" in new and "locals.part_4 = frame;" in new and "whole_frame_2 = n;" in new


def test_the_address_of_a_known_piece():
    new = emitted("    s32 whole_frame[100];\n    g((u32)*(u8 (*)[200])(s32)&whole_frame[3], &whole_frame[1]);\n    whole_frame[1] = *(s8 *)*(u8 (*)[200])((s32)whole_frame + 12);\n    h((u32)&whole_frame[3]);\n")
    assert "g((u32)frame.text_c, &frame.part_4);" in new and "frame.part_4 = *(s8 *)frame.text_c;" in new and "h((u32)&frame.text_c);" in new
    assert emitted("    s32 whole_frame[100];\n    whole_frame[1] = n;\n    h((u32)&whole_frame[3]);\n") == ""


def test_a_piece_that_is_read_by_steps_of_four_is_a_list():
    new = emitted("    u8 whole_frame[84];\n    *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 4)) + n * 4) = *(s32 *)(*(u8 (*)[80])(whole_frame + 4));\n    g((u32)(*(u8 (*)[80])(whole_frame + 4)), n);\n")
    assert "s32 values_4[20];" in new and "frame.values_4[n] = frame.values_4[0];" in new and "g((u32)frame.values_4, n);" in new
    other = emitted("    u8 whole_frame[84];\n    *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 4)) + n * 8) = 0;\n")
    assert "char text_4[80];" in other and "+ n * 8" in other
