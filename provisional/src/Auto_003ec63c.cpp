// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t table_003ec63c[];
void sub_3ece68(void*);
extern "C" void Auto_003ec63c(void* arg0, uint32_t arg1) __asm__("Auto_003ec63c");
extern "C" void Auto_003ec63c(void* arg0, uint32_t arg1) {
uint32_t idx = arg1 - 1u;
(void)idx;
uint8_t v = table_003ec63c[arg1 - 1u];
void* self = arg0;
void* p = *(void**)((uint8_t*)self + 0x18);
void* obj = *(void**)p;
void** vt = *(void***)obj;
typedef void (*Fn)(void*, uint32_t, uint32_t, float);
((Fn)vt[17])(obj, 1u, 2u, (float)v);
sub_3ece68(self);
*((uint8_t*)self + 0x26) = v;
}
