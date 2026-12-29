// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_53e534(void*, void*);
void FUN_53e594(void*, void*);
void FUN_53e604(void*, void*);
void FUN_54086c(void*, void*);
extern "C" void Auto_001f72fc(void* arg0, void* arg1) __asm__("Auto_001f72fc");
extern "C" void Auto_001f72fc(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* param = (uint8_t*)arg1;
uint32_t local = 0;
int8_t r6 = (int8_t)self[0x3b];
param[4] = 0;
if (r6 == 0) {
    FUN_53e534(arg0, (void*)(param + 4));
    if (self[4] != 0) return;
    FUN_53e594(arg0, (void*)&local);
    if (self[4] != 0) return;
}
if (self[4] != 0) return;
uint32_t r7 = *(uint32_t*)(self + 0x0c);
FUN_53e604(arg0, (void*)(param + 6));
if (self[4] != 0) return;
FUN_53e534(arg0, (void*)(param + 8));
if (self[4] != 0) return;
FUN_53e604(arg0, (void*)(param + 0x0a));
if (self[4] != 0) return;
FUN_53e604(arg0, (void*)(param + 0x0c));
if (self[4] != 0) return;
FUN_54086c(arg0, (void*)(param + 0x10));
if (self[4] != 0) return;
if (r6 != 0) return;
uint32_t current = *(uint32_t*)(self + 0x0c);
uint32_t updated = local + r7;
if (current > updated) {
    self[4] = 1;
    return;
}
uint32_t limit_ptr = *(uint32_t*)(self + 0x08);
uint32_t limit = *(uint32_t*)(limit_ptr + 0x10);
if (limit >= updated) {
    *(uint32_t*)(self + 0x0c) = updated;
} else {
    self[4] = 1;
}
}
