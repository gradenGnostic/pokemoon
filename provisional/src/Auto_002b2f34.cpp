// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002b2fd8;
void FUN_00287f60(void*, void*);
void FUN_00287f9c(void*, void*, void*);
extern "C" void Auto_002b2f34(void* arg0) __asm__("Auto_002b2f34");
extern "C" void Auto_002b2f34(void* arg0) {
void* self = arg0;
uint32_t base = DAT_002b2fd8;
uint8_t b9d = *(uint8_t*)((uint8_t*)self + 0x9d);
uint32_t f50 = *(uint32_t*)((uint8_t*)self + 0x50);
void* r5 = *(void**)((uint8_t*)(uintptr_t)base + (uintptr_t)self);
int32_t r6 = (int32_t)b9d + (int32_t)f50;
if (r6 > 0x7f) r6 = 0x7f;
else if (r6 < 0) r6 = 0;
FUN_00287f60((void*)((uint8_t*)r5 + 8), (void*)((uint8_t*)self + 0xf8));
void* node = *(void**)((uint8_t*)r5 + 0xc);
void* end = (void*)((uint8_t*)r5 + 0xc);
uint32_t r1val = (uint32_t)(uintptr_t)node;
if (node != end) {
  do {
    uint8_t r2b = *(uint8_t*)((uint8_t*)node - 0x5b);
    uint32_t ip = *(uint32_t*)((uint8_t*)node - 0xa8);
    int32_t val = (int32_t)r2b + (int32_t)ip;
    int32_t r0v = 0;
    if (val > 0x7f) r0v = 0x7f;
    else if (val >= 0) r0v = val;
    if (r0v > r6) break;
    node = *(void**)node;
    r1val = (uint32_t)(uintptr_t)node;
    end = (void*)((uint8_t*)r5 + 0xc);
  } while (node != end);
}
FUN_00287f9c((void*)((uint8_t*)r5 + 8), (void*)(uintptr_t)r1val, (void*)((uint8_t*)self + 0xf8));
}
