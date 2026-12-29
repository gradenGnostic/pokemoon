// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003b8150(void*, int32_t, uint32_t, int32_t, int32_t);
extern "C" int32_t Auto_003b64b8(int32_t* arg0) __asm__("Auto_003b64b8");
extern "C" int32_t Auto_003b64b8(int32_t* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
int32_t first = (int32_t)*(int8_t*)(r4 + 0x3c);
uint8_t sp[0x6c];
*(int32_t*)sp = first;
uint32_t r2b = (uint32_t)*(uint8_t*)(r4 + 0x34);
int32_t r3v = *(int32_t*)(r4 + 0x38);
FUN_003b8150(sp + 0x10, 0x2c, r2b, r3v, first);
uint32_t r1 = (uint32_t)*(uint8_t*)(r4 + 0x34);
*(uint32_t*)sp = 0;
*(uint32_t*)(sp + 4) = 0;
*(uint32_t*)(sp + 8) = 0;
void* buf = sp + 0x10;
void** vt = *(void***)r4;
void (*m)(void*, uint32_t, void*) = (void (*)(void*, uint32_t, void*))vt[3];
m(r4, r1, buf);
return *(int8_t*)(r4 + 0x28);
}
