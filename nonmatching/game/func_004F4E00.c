/* Not matching yet: BYTES 15/84 (6 words, with -mno-split-addresses; 19/84 without): the prologue's address loads and the registers of the index and the D_00328950 cursor differ. (tools/check_func.py func_004F4E00 nonmatching/game/func_004F4E00.c --diff). Not part of the build. */
/* cflags: -mno-split-addresses */
#include "common.h"
extern s32 D_00328950[];
extern u8 D_00221F20[];
s32 D_00220978 = 0;
s32 D_0022097C = 0;
void func_004F4E00(s32 count, s32 *src, s32 arg2)
{
    s32 i;
    for (i = 0; i < 16; i++) {
        if (i < count) {
            D_00328950[i] = src[i];
        } else {
            D_00328950[i] = -1;
        }
        D_00221F20[i] = 0;
    }
    D_0022097C = arg2;
    D_00220978 = count;
}
