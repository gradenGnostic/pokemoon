// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*FUN_004a109c_vfn_t)(void *);
int32_t FUN_00167238(void *arg0, void *arg1);
extern "C" uint64_t Auto_004a109c(void* arg0) __asm__("Auto_004a109c");
extern "C" uint64_t Auto_004a109c(void* arg0) {
uint32_t local[5];
local[0] = 0;
local[1] = 0;
FUN_004a109c_vfn_t fn = *(FUN_004a109c_vfn_t *)((uint8_t *)*(void **)arg0 + 0x10);
if (fn(arg0) != 0) {
    if (FUN_00167238((void *)&local[2], (void *)&local[0]) < 0) {
        local[0] = 0;
        local[1] = 0;
    }
}
return ((uint64_t)local[1] << 32) | (uint64_t)local[0];
}
