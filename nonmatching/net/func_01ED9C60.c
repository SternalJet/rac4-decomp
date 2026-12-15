/* Not matching yet: BYTES 36/64 (13 words) with -fno-delayed-branch; retail fills only the first and the return delay slots and keeps the three range tests as separate branches. @ee296 (the net files' usual compiler), -Os and -O1 give the wrong size. (tools/check_func.py func_01ED9C60 nonmatching/net/func_01ED9C60.c --diff). Not part of the build. */
/* cflags: -fno-delayed-branch */
#include "common.h"

s32 func_01ED9C60(u32 arg0, u32 arg1)
{
    if (arg0 != 3) {
        if (arg0 < 3 || arg0 >= 7 || arg1 < 2) {
            return 0;
        }
    }
    return 1;
}
