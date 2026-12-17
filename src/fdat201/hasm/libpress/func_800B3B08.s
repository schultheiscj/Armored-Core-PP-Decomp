# Hand-written assembly: Psy-Q libpress (VLC.OBJ), DecDCTvlcSize.
# Restored as source: no C produces it. `addi`, which GCC never emits, and the use of $at mark it as hand-written.
# Ported from AC1's annotated copy (../Armored Core, src/fdat201/hasm/libpress/func_800B55E4.s). This library version
# keeps the size word in .data (D_800BD9FC, beside the decoder's state) where AC1's has it in .text in front of the
# code, so the block here is the function alone. VLC.OBJ's code runs from here to the end of func_800B3B38.s
# (0x800B3B08 to 0x800B3E87).
# Assembled inside ASM_SOURCE's `.set noat` / `.set noreorder`: every instruction below is one retail word, and the
# ones indented by a space sit in delay slots.
#
# Symbols:
#   DecDCTvlcSize   the function, at 0x800B3B08.
#   func_800B3B08   splat's name for it, kept as an alternative entry: it is the name the asm and progress tools know.
#   D_800BD9FC      the size word (an unnamed static in the library). DecDCTvlc reads it at its entry. Nothing in the
#                   game calls DecDCTvlcSize, so the word keeps its initial value, 0x00FFFFFF.

# The decoder's output limit, in 16-bit codes. 0x00FFFFFF is "no limit".
.set VLC_NO_LIMIT, 0x00FFFFFF

# int DecDCTvlcSize(int size);
#
# Sets DecDCTvlc's limit to `size` 32-bit words of output, or to "no limit" when size is 0 or 1, and returns the
# old one. The word holds size << 1, a count of 16-bit codes, and that is also what is returned (the library
# reference says the previous size).
#
#   $a0  size
#   $v0  the old word (returned)
#   $t0  &D_800BD9FC
#   $at  scratch, and the new word
glabel DecDCTvlcSize
alabel func_800B3B08
    lui        $t0, %hi(D_800BD9FC)
    addiu      $t0, $t0, %lo(D_800BD9FC)
    addi       $at, $a0, -1
    blez       $at, .Lvlc_size_unlimited        /* size <= 1 */
     lw        $v0, 0x0($t0)                    /* (the old word, on both paths) */
    sll        $at, $a0, 1
    jr         $ra
     sw        $at, 0x0($t0)
.Lvlc_size_unlimited:
    lui        $at, (VLC_NO_LIMIT >> 16)
    ori        $at, $at, (VLC_NO_LIMIT & 0xFFFF)
    jr         $ra
     sw        $at, 0x0($t0)
    .size      func_800B3B08, . - func_800B3B08
endlabel DecDCTvlcSize
