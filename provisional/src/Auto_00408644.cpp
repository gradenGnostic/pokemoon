// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_00408740(void* arg0);
void fn_002fe954(void* arg0, uint32_t arg1);
extern "C" void Auto_00408644(void* arg0) __asm__("Auto_00408644");
extern "C" void Auto_00408644(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* p = (void*)(base + 0x5780);
uint32_t i;
fn_00408740(&p);
for (i = 0; i < 100; i++) {
    fn_002fe954((void*)(base + i * 0xE0), 0xE0);
}
}
