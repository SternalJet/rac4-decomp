/* Not matching yet: BYTES 7/76 (3 words): only the scheduling of `ld $ra` around the D_00221EF0 store; the permuter matched only with an empty asm barrier between the two stores, which matched C may not use. (tools/check_func.py func_004F0600 nonmatching/game/func_004F0600.c --diff). Not part of the build. */
#include "common.h"
extern s32 func_00138D70(s32);
extern s32 D_0021DE6C;
extern s32 D_00221EF0;
extern s32 D_00221EF4;
void func_004F0600(s32 arg0)
{
    s32 one = 1;
    while (func_00138D70(0) == arg0 && D_0021DE6C == 0) {
    }
    D_00221EF0 = one;
    D_00221EF4 = 0;
}
