/* Not matching yet: BYTES 4/92 (1 word): retail copies the comparison into $v1 with `daddu`; a u8 result gives `andi 0xFF` there, an s32 one folds the copy away (88 bytes). (tools/check_func.py func_004CA8E8 nonmatching/game/func_004CA8E8.c --diff). Not part of the build. */
#include "common.h"
extern u8 D_0021EE18;
extern s32 D_0021EDD4;
extern s32 D_0021EDD8;
extern s32 func_004A22E0(void);
s32 func_004CA8E8(void)
{
    s32 t;
    u8 r;
    if (D_0021EE18) {
        return func_004A22E0() == 1;
    }
    r = 0;
    if (D_0021EDD4 == 0) {
        t = D_0021EDD8 == 1;
        r = t;
    }
    return r;
}
