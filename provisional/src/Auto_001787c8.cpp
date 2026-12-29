// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_get_thread_pointer();
int32_t FUN_svc_0x32(void*);
extern void* GLOBAL_0x1787C8;
extern "C" int32_t Auto_001787c8(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4, uint32_t* arg5) __asm__("Auto_001787c8");
extern "C" int32_t Auto_001787c8(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4, uint32_t* arg5) {
void* tp = FUN_get_thread_pointer();
uint8_t* p = (uint8_t*)tp + 0x80;
*(uint32_t*)p = 0x000a0000;
int32_t rc = FUN_svc_0x32(GLOBAL_0x1787C8);
if (rc < 0) return rc;
*arg0 = *(uint32_t*)(p + 0x0c);
*arg1 = *(uint32_t*)(p + 0x10);
*arg2 = *(uint32_t*)(p + 0x14);
*arg3 = *(uint32_t*)(p + 0x18);
*arg4 = *(uint32_t*)(p + 0x1c);
*arg5 = *(uint32_t*)(p + 0x20);
return *(int32_t*)(p + 0x04);
}
