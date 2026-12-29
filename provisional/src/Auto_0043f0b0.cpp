// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x35eb28(void*);
void fn_0x35e910();
void fn_0x35eaa8(void*, uint32_t, uint32_t, uint32_t);
uint64_t fn_0x49bce0(void*);
extern "C" bool Auto_0043f0b0(uint8_t* arg0) __asm__("Auto_0043f0b0");
extern "C" bool Auto_0043f0b0(uint8_t* arg0) {
uint8_t* self = arg0;
uint8_t stack[0x34];
*(void**)(stack + 0x18) = (void*)0;
fn_0x35eb28(stack + 0x20);
fn_0x35e910();
for (uint32_t i = 0; i < 5; ++i) *(uint32_t*)(stack + i * 4) = *(uint32_t*)(self + 0x304 + i * 4);
uint32_t w0 = *(uint32_t*)(self + 0x2f8);
uint32_t w1 = *(uint32_t*)(self + 0x2fc);
uint32_t w2 = *(uint32_t*)(self + 0x300);
fn_0x35eaa8(stack + 0x28, w0, w1, w2);
uint64_t a = fn_0x49bce0(stack + 0x20);
uint64_t b = fn_0x49bce0(stack + 0x28);
uint32_t a_lo = (uint32_t)a;
uint32_t a_hi = (uint32_t)(a >> 32);
uint32_t b_lo = (uint32_t)b;
uint32_t b_hi = (uint32_t)(b >> 32);
uint32_t borrow = (a_lo < b_lo) ? 1u : 0u;
uint32_t diff_lo = a_lo - b_lo;
int32_t diff_hi = (int32_t)(a_hi - b_hi - borrow);
bool greater;
if (diff_hi < 0) greater = false;
else if (diff_hi > 0) greater = true;
else greater = diff_lo > 0xE10u;
return greater;
}
