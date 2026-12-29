// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017be2c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0017be2c");
extern "C" void Auto_0017be2c(uint32_t* arg0, uint32_t* arg1) {
uint32_t buf[2];
void* obj0 = *(void**)((uint8_t*)arg1 + 0xc);
void (*fn0)(uint32_t*, void*) = *(void (**)(uint32_t*, void*))((uint8_t*)*(void**)obj0 + 0x14);
fn0(&buf[0], obj0);
void* obj1 = *(void**)((uint8_t*)arg1 + 0x10);
void (*fn1)(uint32_t*, void*) = *(void (**)(uint32_t*, void*))((uint8_t*)*(void**)obj1 + 0x14);
fn1(&buf[1], obj1);
if (buf[0] < buf[1]) {
    *arg0 = buf[0];
} else {
    *arg0 = buf[1];
}
}
