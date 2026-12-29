// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016b640;
void* FUN_thread_pointer(void);
int32_t SVC_0x32(uint32_t);
extern "C" int32_t Auto_0016b5f8(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0016b5f8");
extern "C" int32_t Auto_0016b5f8(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t stack1 = arg4; uint32_t stack2 = arg5; void* tp = FUN_thread_pointer(); *(uint32_t*)((uint8_t*)tp + 0x80) = DAT_0016b640; *(uint32_t*)((uint8_t*)tp + 0x84) = arg2; *(uint32_t*)((uint8_t*)tp + 0x88) = arg3; *(uint32_t*)((uint8_t*)tp + 0x8c) = stack1; *(uint32_t*)((uint8_t*)tp + 0x90) = stack2; int32_t status = SVC_0x32(*(uint32_t*)arg0); if (status < 0) return status; *(uint32_t*)arg1 = *(uint32_t*)((uint8_t*)tp + 0x88); *(uint32_t*)(arg1 + 1) = *(uint32_t*)((uint8_t*)tp + 0x8c); return *(int32_t*)((uint8_t*)tp + 0x84);
}
