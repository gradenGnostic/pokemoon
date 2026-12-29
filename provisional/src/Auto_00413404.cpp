// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_004a4d98(void *arg0, void *arg1, uint32_t arg2);
extern void *FUN_004a4c2c(void *arg0, void *arg1, uint32_t arg2);
extern void FUN_0032cae4(void *arg0);
extern void FUN_0032ca20(void *arg0, void *arg1);
extern void *FUN_0032d1a0(void *arg0, void *arg1, uint32_t arg2);
extern uint32_t g_00413544_counter;
extern uint32_t g_00413548_owner;
extern void *g_0041354c_manager;
extern "C" uint32_t Auto_00413404(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00413404");
extern "C" uint32_t Auto_00413404(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
void *l_handle;
uint8_t l_local[12];

if (*(uint32_t *)((uint8_t *)arg0 + 0x24) != 0) {
    return 1;
}
if (FUN_004a4d98(arg0, arg1, 4) == 0) {
    return 1;
}
l_handle = FUN_004a4c2c(arg0, arg1, 4);
if (l_handle == 0) {
    return 0;
}
FUN_0032cae4((void *)l_local);
FUN_0032ca20((void *)l_local, l_handle);
if (g_00413544_counter == 0) {
    g_00413548_owner = arg2;
}
g_00413544_counter = g_00413544_counter + 1;
l_handle = FUN_0032d1a0(g_0041354c_manager, (void *)l_local, 0);
g_00413544_counter = g_00413544_counter - 1;
if (g_00413544_counter == 0) {
    g_00413548_owner = 0;
}
*(void **)((uint8_t *)arg0 + 0x24) = l_handle;
if (l_handle != 0) {
    return 1;
}
return 0;
}
