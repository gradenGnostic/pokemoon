// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0048bf50(void* arg0) __asm__("Auto_0048bf50");
extern "C" uint32_t Auto_0048bf50(void* arg0) {
void* vt = *(void**)arg0;
uint32_t r = ((uint32_t (*)(void*))((void**)vt)[16])(arg0);
return (r >> 16) & 0xFFu;
}
