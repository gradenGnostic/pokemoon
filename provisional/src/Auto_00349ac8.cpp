// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00349b0c;
extern "C" void Auto_00349ac8(uint32_t* arg0) __asm__("Auto_00349ac8");
extern "C" void Auto_00349ac8(uint32_t* arg0) {
uint32_t* obj = arg0;
void* member = (void*)obj[20];
obj[0] = DAT_00349b0c;
if (member != 0) {
    void** vt = *(void***)member;
    void (*fn)(void*) = (void(*)(void*))vt[1];
    fn(member);
}
void* base = (void*)obj[1];
void** vt2 = *(void***)base;
void (*base_fn)(void*, void*) = (void(*)(void*, void*))vt2[4];
base_fn(base, obj);
}
