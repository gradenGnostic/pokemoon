// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a2238(void*);
extern "C" uint32_t Auto_0037d92c(void* arg0) __asm__("Auto_0037d92c");
extern "C" uint32_t Auto_0037d92c(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x44);
p = *(void**)((uint8_t*)p + 0x94);
p = *(void**)((uint8_t*)p + 0x24);
p = *(void**)((uint8_t*)p + 0xcc);
p = *(void**)((uint8_t*)p + 0xc);
if (p != 0) {
  FUN_003a2238(p);
}
return 0;
}
