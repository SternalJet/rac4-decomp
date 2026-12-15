/* Not matching yet: BYTES 7/104 (6 words): register allocation only; retail keeps the base pointer in $v1 and the end pointer in $v0, ours swaps them. Permuter (no asm passes) found nothing clean. (tools/check_func.py func_0046BEC8 nonmatching/game/func_0046BEC8.c --diff). Not part of the build. */
#include "common.h"
extern u8 *D_00221430;
extern u8 *D_00221420;
extern u8 *D_0022142C;
extern s32 D_00221424;
extern s32 D_00221428;
extern void func_00453608(void *, s32, s32);
u32 func_0046BEC8(s32 count, u8 *base)
{
    u8 *p = base;
    s32 size = count * 4;
    D_00221430 = p + size;
    D_00221420 = p;
    D_0022142C = p;
    D_00221424 = 0;
    D_00221428 = 0;
    func_00453608(p, 0, size);
    return ((u32)D_00221430 + 0x3F) & ~0x3F;
}
