// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
void FUN_002fec20(void*, void*, uint32_t);
extern void* DAT_00173d94;
extern void* DAT_00173da4;
int32_t SVC_0x32(uint32_t, uint16_t, uint32_t, uint8_t);
extern "C" int32_t Auto_00173d84(uint32_t* arg0, uint16_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_00173d84");
extern "C" int32_t Auto_00173d84(uint32_t* arg0, uint16_t arg1, uint32_t arg2, uint8_t arg3) {
void* r5 = arg0;
void* tp = get_thread_pointer();
*(void**)((uint8_t*)tp + 0x80) = DAT_00173d94;
*(uint16_t*)((uint8_t*)tp + 0x84) = arg1;
uint32_t g = *(uint32_t*)DAT_00173da4;
int32_t svcres = SVC_0x32(g, arg1, arg2, arg3);
if (svcres >= 0) {
    FUN_002fec20(r5, (uint8_t*)tp + 8, 3);
    return *(uint16_t*)((uint8_t*)tp + 0x84);
}
return svcres;
}
