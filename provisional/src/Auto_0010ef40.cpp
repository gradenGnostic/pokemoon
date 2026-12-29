// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x13(uint32_t*, uint32_t);
extern "C" void Auto_0010ef40(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0010ef40");
extern "C" void Auto_0010ef40(uint32_t* arg0, uint32_t arg1) {
uint32_t r1 = svc_0x13(arg0, arg1); *arg0 = r1;
}
