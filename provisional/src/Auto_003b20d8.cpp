// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ba18c(void*, uint32_t, int32_t, uint32_t);
void FUN_003bbe60(void*);
void FUN_003bbcac(void*, void*, int32_t, void*, uint32_t);
void FUN_003b44f4(void*);
extern "C" void Auto_003b20d8(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_003b20d8");
extern "C" void Auto_003b20d8(void* arg0, void* arg1, int32_t arg2) {
void* self = arg0;
*reinterpret_cast<void**>(self) = arg1;
*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(self) + 4) = static_cast<uint8_t>(arg2);
uint8_t buf[0x30];
FUN_003ba18c(buf + 4, 0x15u, arg2, 0u);
void* p = *reinterpret_cast<void**>(self);
void* q = *reinterpret_cast<void**>(p);
void** vt = *reinterpret_cast<void***>(q);
void* r5 = reinterpret_cast<void* (*)(void*, uint32_t, uint32_t)>(vt[0])(q, 0x28u, 4u);
if (r5 != 0) FUN_003bbe60(r5);
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 8) = r5;
FUN_003bbcac(r5, p, arg2, buf + 4, 0x3e8u);
FUN_003b44f4(static_cast<uint8_t*>(self) + 0x10);
}
