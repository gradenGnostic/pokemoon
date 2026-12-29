// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x240d34(void*, void*);
uint32_t fn_0x543010(void*);
void* fn_0x190a78(void*, uint32_t, uint32_t);
void fn_0x1f6f1c(void*);
void* fn_0x23e574();
void fn_0x1bffd8(void*, void*, void*);
void fn_0x483fb0(void*);
void fn_0x1b9e24(void*, void*);
extern uint8_t global_0x001a2408[];
extern uint8_t global_0x001a2420[];
extern void* global_0x001a2430[];
extern uint8_t global_0x001a2440[];
extern uint32_t global_0x001a24a8[2];
extern uint8_t global_0x001a24ac[];
extern uint8_t global_0x001a24e4[];
extern "C" void Auto_001a2400(void* arg0) __asm__("Auto_001a2400");
extern "C" void Auto_001a2400(void* arg0) {
void* self = arg0;
uint8_t buf[0x40];
*(void**)(buf + 4) = (void*)global_0x001a2408;
fn_0x240d34((uint8_t*)self + 0x10c, buf + 4);
uint32_t r2 = 0;
if (*global_0x001a2420 != 0) r2 = fn_0x543010(*global_0x001a2430);
void* obj = fn_0x190a78(global_0x001a2440, 1, r2);
void* p = 0;
if (obj != 0) p = *(void**)((uint8_t*)obj + 0xc);
void* q = *(void**)((uint8_t*)p + 0x100);
if (q != 0) fn_0x1f6f1c((uint8_t*)q + 4);
void* a = fn_0x23e574();
*(uint8_t*)((uint8_t*)a + 0xe0) = 1;
void* b = fn_0x23e574();
void* r5 = (uint8_t*)b + 0xa0;
void* c = fn_0x23e574();
fn_0x1bffd8(buf + 0x18, c, r5);
fn_0x483fb0(buf + 0x18);
void** s8 = (void**)(buf + 8);
s8[0] = (void*)global_0x001a24ac;
s8[1] = (void*)(uintptr_t)global_0x001a24a8[0];
s8[2] = (void*)(uintptr_t)global_0x001a24a8[1];
s8[3] = (void*)0x001a24ec;
fn_0x1b9e24(self, s8);
}
