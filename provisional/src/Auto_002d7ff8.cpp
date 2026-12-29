// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00107374(uint32_t);
extern void* FUN_00105500(uint32_t, void*);
extern void* FUN_00317db8(void*, void*);
extern void* FUN_002c8318(void*, void*);
extern void* FUN_002c8280(void*, void*, void*, void*);
extern void FUN_003ae7a8(void*, uint32_t, uint32_t, uint32_t);
extern void* DAT_002d80c0;
extern "C" void Auto_002d7ff8(void* arg0, void* arg1) __asm__("Auto_002d7ff8");
extern "C" void Auto_002d7ff8(void* arg0, void* arg1) {
void* ctx = FUN_00107374(5);
void* obj;
obj = FUN_00105500(0x10, ctx);
if (obj != 0) obj = FUN_00317db8(obj, ctx);
*(void**)((uint8_t*)arg0 + 0x60) = obj;
obj = FUN_00105500(0x10, ctx);
if (obj != 0) obj = FUN_00317db8(obj, ctx);
*(void**)((uint8_t*)arg0 + 0x64) = obj;
obj = FUN_00105500(0x10, ctx);
if (obj != 0) obj = FUN_00317db8(obj, ctx);
*(void**)((uint8_t*)arg0 + 0x68) = obj;
obj = FUN_00105500(0x10, ctx);
if (obj != 0) obj = FUN_00317db8(obj, ctx);
*(void**)((uint8_t*)arg0 + 0x6C) = obj;
obj = FUN_00105500(0x98, ctx);
if (obj != 0) obj = FUN_002c8318(obj, ctx);
*(void**)((uint8_t*)arg0 + 0xB0) = obj;
obj = FUN_002c8280(obj, ctx, (void*)((uint8_t*)arg0 + 0x24), arg1);
FUN_003ae7a8(DAT_002d80c0, 0, 0xFFFFFFFFu, 0);
}
