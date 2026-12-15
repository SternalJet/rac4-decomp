/* Not matching yet: BYTES 17/96 (5 words): the order of the six stores after func_0050BE90; all 720 statement orders and 64 struct/raw-pointer mixes tried, none gives retail's 8, 30, 20, 44, 1C, 40. (tools/check_func.py func_0050D2E8 nonmatching/game/func_0050D2E8.c --diff). Not part of the build. */
#include "common.h"
typedef struct Obj {
    char pad0[8];
    void *methods;
    char padC[0x10];
    f32 f1C;
    f32 f20;
    char pad24[0xC];
    u32 color;
    char pad34[0xC];
    f32 f40;
    f32 f44;
} Obj;
extern Obj *func_0050BE90(Obj *o);
extern char D_003D3648[];
Obj *func_0050D2E8(Obj *o)
{
    func_0050BE90(o);
    o->f1C = 0.5f;
    o->f40 = 0.01f;
    o->f20 = 0.5f;
    o->f44 = 0.01f;
    o->color = 0x80F00000;
    o->methods = D_003D3648;
    return o;
}
