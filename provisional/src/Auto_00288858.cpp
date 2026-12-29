// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*FUN_00288858_vfn)(void*, uint32_t);
extern uint32_t DAT_00288890[2];
extern "C" uint32_t Auto_00288858(void* arg0) __asm__("Auto_00288858");
extern "C" uint32_t Auto_00288858(void* arg0) {
uint8_t* vptr = *(uint8_t**)arg0;
FUN_00288858_vfn fn = *(FUN_00288858_vfn*)(vptr + 0xC);
fn(arg0, DAT_00288890[0]);
vptr = *(uint8_t**)arg0;
fn = *(FUN_00288858_vfn*)(vptr + 0xC);
return fn(arg0, DAT_00288890[1]);
}
