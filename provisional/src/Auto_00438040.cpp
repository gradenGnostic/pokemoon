// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00438040(void* arg0, int32_t arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) __asm__("_ZN8Savedata10ResortSave13GetGimEndTimeEiPhS1_S1_");
extern "C" void Auto_00438040(void* arg0, int32_t arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) {
uint8_t* base = (uint8_t*)arg0; int32_t idx = arg1; *arg2 = base[(uintptr_t)idx * 3u + 0x56fau]; *arg3 = base[(uintptr_t)idx * 3u + 0x56f9u]; *arg4 = base[(uintptr_t)idx * 3u + 0x56f8u];
}
