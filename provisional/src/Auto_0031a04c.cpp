// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_001074bc(uint32_t, uint32_t, uint32_t);
void fn_002fec20(void *, const void *, uint32_t);
void fn_0031a3b0(void *);
void fn_0031a338(void *);
extern "C" void Auto_0031a04c(void* arg0, const void* arg1) __asm__("Auto_0031a04c");
extern "C" void Auto_0031a04c(void* arg0, const void* arg1) {
uint8_t *l4 = (uint8_t *)*(void **)((uint8_t *)arg0 + 0xc);
if (arg1 != 0) {
    void *p = *(void **)(l4 + 8);
    if (p == 0) {
        fn_001074bc(0, 0, 0);
        p = *(void **)(l4 + 8);
    }
    fn_002fec20(p, arg1, 0xe8);
}
*(uint8_t *)(l4 + 0xd) = 0;
*(uint8_t *)(l4 + 0xc) = 1;
fn_0031a3b0(l4);
fn_0031a338(l4);
}
