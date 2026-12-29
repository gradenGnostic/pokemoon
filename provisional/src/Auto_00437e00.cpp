// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x478bd4(void*);
uint8_t fn_0x478c30(void*);
uint8_t fn_0x478a78(void*);
extern "C" void Auto_00437e00(void* arg0, void* arg1, int32_t arg2) __asm__("_ZN8Savedata10ResortSave11SetPlayTimeEPN7GameSys10DeviceDateE");
extern "C" void Auto_00437e00(void* arg0, void* arg1, int32_t arg2) {
(void)arg2; int32_t t = fn_0x478bd4((void*)((uintptr_t)arg1 + 8)); *(uint8_t*)((uintptr_t)arg0 + 0x5642) = (uint8_t)(t / 100); t = fn_0x478bd4((void*)((uintptr_t)arg1 + 8)); *(uint8_t*)((uintptr_t)arg0 + 0x5643) = (uint8_t)(t - 100 * (t / 100)); *(uint8_t*)((uintptr_t)arg0 + 0x5644) = fn_0x478c30((void*)((uintptr_t)arg1 + 8)); *(uint8_t*)((uintptr_t)arg0 + 0x5645) = fn_0x478a78((void*)((uintptr_t)arg1 + 8)); void** vt = (void**) *(void**)arg1; *(uint8_t*)((uintptr_t)arg0 + 0x5646) = ((uint8_t(*)(void*))vt[2])(arg1); *(uint8_t*)((uintptr_t)arg0 + 0x5647) = ((uint8_t(*)(void*))vt[3])(arg1); *(uint8_t*)((uintptr_t)arg0 + 0x5648) = ((uint8_t(*)(void*))vt[4])(arg1);
}
