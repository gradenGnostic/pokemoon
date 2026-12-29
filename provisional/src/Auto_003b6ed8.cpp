// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003b8150(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_003aef54(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" int32_t Auto_003b6ed8(void* arg0) __asm__("Auto_003b6ed8");
extern "C" int32_t Auto_003b6ed8(void* arg0) {
uint8_t buf[0x5c];
int32_t v3c = (int32_t)(*(int8_t*)((uint8_t*)arg0 + 0x3c));
uint32_t v34 = (uint32_t)(*(uint8_t*)((uint8_t*)arg0 + 0x34));
uint32_t v38 = *(uint32_t*)((uint8_t*)arg0 + 0x38);
FUN_003b8150((void*)(buf + 0x10), 0x2c, v34, v38, (uint32_t)v3c);
FUN_003aef54(arg0, v34, (void*)(buf + 0x10), 0, 0, 0, 0);
return (int32_t)(*(int8_t*)((uint8_t*)arg0 + 0x28));
}
