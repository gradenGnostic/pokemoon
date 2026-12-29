// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x478bd4(void*);
int32_t fn_0x478c30(void*);
int32_t fn_0x478a78(void*);
double fn_0x437c58(void*, void*);
extern "C" double Auto_00438440(void* arg0, void* arg1, int32_t arg2) __asm__("_ZN8Savedata10ResortSave15GetDiffTimeDateEPN7GameSys10DeviceDateE");
extern "C" double Auto_00438440(void* arg0, void* arg1, int32_t arg2) {
uint8_t* obj = (uint8_t*)arg1; uint8_t buf[8]; int32_t t = fn_0x478bd4(obj + 8); buf[6] = (uint8_t)(t / 100); buf[5] = (uint8_t)(t % 100); buf[4] = (uint8_t)fn_0x478c30(obj + 8); buf[3] = (uint8_t)fn_0x478a78(obj + 8); void** vt = *(void***)obj; buf[2] = ((uint8_t(*)(void*))vt[2])((void*)obj); buf[1] = ((uint8_t(*)(void*))vt[3])((void*)obj); buf[0] = ((uint8_t(*)(void*))vt[4])((void*)obj); return fn_0x437c58(arg0, buf);
}
