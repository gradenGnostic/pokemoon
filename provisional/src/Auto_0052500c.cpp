// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t read_tpidrurw_0052500c(void);
extern "C" void Auto_0052500c(void* arg0) __asm__("Auto_0052500c");
extern "C" void Auto_0052500c(void* arg0) {
uint32_t tid = read_tpidrurw_0052500c();
uint32_t* p = (uint32_t*)arg0;
if (tid != p[1]) {
((void (*)(void*))((uintptr_t)0x00108BF8u))(arg0);
p[1] = read_tpidrurw_0052500c();
}
p[2] = p[2] + 1u;
}
