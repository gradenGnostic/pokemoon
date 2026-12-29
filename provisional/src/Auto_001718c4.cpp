// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108d58(void*);
void SVC_0x23(uint32_t);
extern "C" void* Auto_001718c4(void* arg0) __asm__("Auto_001718c4");
extern "C" void* Auto_001718c4(void* arg0) {
FUN_00108d58(arg0);
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
uint32_t* h = reinterpret_cast<uint32_t*>(p);
if (*h) {
 SVC_0x23(*h);
 *h = 0;
}
return arg0;
}
