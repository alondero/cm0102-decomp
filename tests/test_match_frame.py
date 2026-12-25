"""Locals at their distances in the game's frame: a table taken for two variables is one table again."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import frame  # noqa: E402


def test_neighbours_lie_side_by_side_again():
    text = frame.one_frame("s32 fn_00401000(s32 a1)\n{\n    u8 local_22e[60];\n    s16 local_230;\n    s32 v1;\n    local_230 = 1;\n"
                           "    *(s16 *)(local_22e + 2) = 2;\n    return *(s16 *)((u32)&local_230 + a1);\n}\n")
    assert text == ("s32 fn_00401000(s32 a1)\n{\n    u8 whole_frame[560];\n\n\n    s32 v1;\n    (*(s16 *)(whole_frame + 0)) = 1;\n"
                    "    *(s16 *)((*(u8 (*)[60])(whole_frame + 2)) + 2) = 2;\n    return *(s16 *)((u32)&(*(s16 *)(whole_frame + 0)) + a1);\n}\n")


def test_a_value_given_at_the_declaration_is_kept_and_pieces_count_from_their_start():
    text = frame.one_frame("void fn_00401000()\n{\n    s32 local_10__4 = 3;\n    s32 local_10;\n}\n")
    assert "    (*(s32 *)(whole_frame + 4)) = 3;\n" in text


def test_copies_per_block_and_a_single_local_stay_as_they_are():
    assert frame.one_frame("void fn_00401000()\n{\n    u8 local_200_1[256];\n    s32 local_10;\n}\n") is None


def test_a_date_is_passed_as_a_whole_word():
    text = frame.whole_words("struct T {\n    s16 fn_00401000(s16);\n    void fn_00401200(u8, float);\n};\ns16 fn_00401100(s32, s16);\n"
                             "s16 T::fn_00401000(s16 a1)\n{\n    s16 early_1;\n    s16 early_2;\n    early_1 = *(s32 *)(a1 + 47);\n    early_2 = a1;\n"
                             "    return fn_00401100(0, early_1);\n}\n")
    assert "s16 fn_00401100(s32, s32);" in text and "void fn_00401200(s32, float);" in text
    assert "    s16 fn_00401000(s16);" in text and "T::fn_00401000(s16 a1)" in text          # its own arguments stay
    assert "s32 early_1;" in text and "s16 early_2;" in text


def test_an_object_without_a_place_of_the_game_stays_outside():
    """The drafting tool names objects that share one place 0x100000 and up. In the block they would make it a megabyte, all the stack there is."""
    text = frame.one_frame('void fn_00401000()\n{\n    s32 local_100018;\n    s32 local_8;\n    s16 local_4;\n'
                           '    local_100018 = local_8 + local_4;\n}\n')
    assert "u8 whole_frame[8];" in text and "    s32 local_100018;\n" in text and "    local_100018 = (*(s32" in text


def test_a_date_that_comes_as_one_argument_keeps_its_year():
    text = frame.whole_words("struct T {\n    s32 fn_00401000(s16, s16);\n};\n\ns32 T::fn_00401000(s16 a1, s16 a2)\n{\n    s32 v3;\n    v3 = (u32)a1 >> 16;\n    return v3 + a1 + a2;\n}\n")
    assert "    s32 fn_00401000(s32, s16);\n" in text and "s32 T::fn_00401000(s32 whole_1, s16 a2)\n{\n    s16 a1 = whole_1;\n" in text
    assert "    v3 = (u32)whole_1 >> 16;\n    return v3 + a1 + a2;" in text


OFFER = """struct T {
    void fn_0068d0d0(s32, s16);
};

void T::fn_004cc490(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__69[22];
    u8 frame__5f[2];
    Search o_frame_10;
    Date o_frame_61;
    *(s8 *)((u8 *)&frame__5f + 1) = 0;
    ((T *)(u32)(u8 *)&o_frame_61)->fn_00417c10((u32)g_00ae2c90);
    *(s32 *)&frame__69 = a1;
    ((T *)self)->fn_0068d0d0((u32)(u8 *)&o_frame_10, 111);
}
"""


def test_a_search_with_a_date_behind_it_is_one_record_of_111_bytes():
    """004cc490 and 004ce4e0 put it into a list as one piece; four variables apart filled half of it with leftovers."""
    text = frame.careful(OFFER)
    assert "struct Record_10 {\n    Search at_0;\n    u8 at_4f[2];\n    Date at_51;\n    u8 at_59[22];\n};\n\nvoid T::fn_004cc490" in text
    assert text.count("    Record_10 o_frame_10;\n") == 1 and "Date o_frame_61" not in text and "frame__" not in text
    assert "((u8 *)&o_frame_10.at_4f + 1) = 0" in text and "(u8 *)&o_frame_10.at_51)->fn_00417c10" in text and "&o_frame_10.at_59 = a1" in text


def test_pieces_that_nobody_names_are_in_the_record_too():
    text = frame.careful(OFFER.replace("    u8 frame__69[22];\n    u8 frame__5f[2];\n", "").replace("    *(s8 *)((u8 *)&frame__5f + 1) = 0;\n", "").replace("    *(s32 *)&frame__69 = a1;\n", ""))
    assert "u8 at_4f[2];\n    Date at_51;\n    u8 at_59[22];" in text


def test_a_search_alone_keeps_the_bytes_behind_it():
    text = frame.careful(OFFER.replace("    Date o_frame_61;\n", "").replace("o_frame_61", "o_frame_10").replace("    u8 frame__69[22];\n", "").replace("    *(s32 *)&frame__69 = a1;\n", ""))
    assert "struct Record_10 {\n    Search at_0;\n    u8 at_4f[2];\n};" in text and "&o_frame_10.at_4f + 1" in text
    assert frame.careful(OFFER.replace("o_frame_61", "o_frame_71").replace("frame__5f", "frame__3")).count("struct Record") == 0


def test_a_local_that_lies_inside_the_record_goes_into_it():
    """004ce4e0 copies an entry of the list; its last 13 bytes went into two variables apart, and the list got leftovers from 21 July on."""
    source = OFFER.replace("    Search o_frame_10;\n", "    u8 local_1d[12];\n    s8 local_1e;\n    s32 local_90;\n    Search o_frame_10;\n").replace(
        "    ((T *)self)", "    *&local_1e = *(s8 *)(a1 + 98);\n    *(Words3 *)local_1d = *(Words3 *)(a1 + 99);\n    *&local_90 = 7;\n    ((T *)self)")
    text = frame.careful(source, 0x90)
    assert "local_1e" not in text and "local_1d" not in text
    assert "*&(*(s8 *)((u8 *)&o_frame_10 + 0x62)) = *(s8 *)(a1 + 98);" in text
    assert "*(Words3 *)(*(u8 (*)[12])((u8 *)&o_frame_10 + 0x63)) = *(Words3 *)(a1 + 99);" in text
    assert "*&local_90 = 7;" in text and "o_frame_10 + 0x62" not in frame.careful(source)       # not without the size of the frame


REPORT = """void T::fn_0077bc80(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__3c[249];
    u8 frame__90[4];
    if (a1 == 0) {
        Date o_frame_34;
        fn_007e4fa0(self, (u32)(u8 *)&o_frame_34);
        fn_004bfa30(*(s32 *)&frame__3c, (u32)((u8 *)&frame__3c + 44));
    } else {
        Date o_frame_34 = ((T *)self)->fn_0054c5b0(2);
        Date o_frame_80(*(s16 *)(a1 + 2), 1);
        *(s8 *)((u8 *)&frame__3c + 44) = 0;
    }
}
"""


def test_a_date_and_the_bytes_behind_it_lie_side_by_side():
    """007e4fa0 fills 31 bytes from the address of the date; 0077bc80 read the club behind it from elsewhere and the game ended on 28 July."""
    text = frame.careful(REPORT)
    assert "{\n    u8 record_34[257];\n    s32 self" in text and "u8 frame__3c" not in text and "u8 frame__90[4];" in text
    assert "        Date &o_frame_34 = *new (record_34) Date;\n        fn_007e4fa0(self, (u32)(u8 *)&o_frame_34);" in text
    assert "Date &o_frame_34 = *new (record_34) Date(((T *)self)->fn_0054c5b0(2));" in text and "Date o_frame_80(*(s16 *)(a1 + 2), 1);" in text
    assert "*(s32 *)&(*(u8 (*)[249])(record_34 + 8))" in text and text.count("inline void *operator new(unsigned int, void *place)") == 1
    assert frame.careful(text) == text


def test_the_size_of_the_frame_comes_from_the_listing():
    # mov fs:[0], esp / sub esp, 0x74: three words of the handler lie above the locals; without a handler only `sub`
    assert frame.top(bytes.fromhex("64892500000000 81ec74000000".replace(" ", ""))) == 0x80
    assert frame.top(bytes.fromhex("81ec84000000535556")) == 0x84
    assert frame.top(bytes.fromhex("5356c3")) is None


SAVED = """void fn_0082e430(s32 a1)
{
    u8 frame__8[5684];
    fn_00932e10((u32)((u8 *)&frame__8 + 1744), 3956, 1, a1);
    fn_0066f4e0((u32)(u8 *)&frame__8, 2001);
}
"""


@pytest.mark.parametrize("date, behind", [("    Date o_frame_163c;\n", ""), ("    Date o_frame_163c;\n", "    u8 frame__1644[4];\n")])
def test_a_record_that_ends_in_a_date_is_as_long_as_what_is_written_of_it(date, behind):
    """0082e430 saves the game and 00838eb0 loads one. Both hand on 3,956 bytes of the stack with a date in them, and the buffer ended where the
    date began: 16 bytes of something else were overwritten, and the game crashed when it was saved."""
    text = frame.careful(SAVED.replace("    fn_00932e10", date + behind + "    fn_00932e10"))
    assert "u8 joined_8[5700];" in text and "frame__8" not in text and "u8 record_" not in text
    assert "    Date &o_frame_163c = *new ((joined_8 + 5684)) Date;\n" in text
    assert "fn_00932e10((u32)((u8 *)&(*(u8 (*)[5684])joined_8) + 1744), 3956, 1, a1);" in text
    assert frame.careful(text) == text


def test_a_buffer_that_is_long_enough_stays_apart_from_the_date():
    """2001 is a year here, no size: only the game's functions that read and write files say how long a record is."""
    text = frame.careful(SAVED.replace("3956", "3940").replace("    fn_00932e10", "    Date o_frame_163c;\n    fn_00932e10"))
    assert "joined" not in text and "u8 frame__8[5684];" in text
