// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
void FUN_00108b84(void*, void*, uint32_t);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_001085d0(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001085d0");
extern "C" uint32_t Auto_001085d0(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uintptr_t tls = (uintptr_t)get_thread_pointer();
*(uint32_t*)(tls + 0x80) = 0x00010800;
FUN_00108b84((void*)(tls + 0x84), arg1, 0x80);
uint32_t r0 = svc_0x32(*(uint32_t*)arg0);
if ((r0 & 0x80000000) == 0) r0 = *(uint32_t*)(tls + 0x84);
return r0;
}
