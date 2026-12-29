// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_0048bdfc(void* arg0) __asm__("Auto_0048bdfc");
extern "C" float Auto_0048bdfc(void* arg0) {
void* obj = *(void**)((uint8_t*)arg0 + 0x24);
void** vt = *(void***)obj;
int32_t raw = ((int32_t (*)(void*))vt[4])(obj);
return (float)raw * *(float*)((uint8_t*)arg0 + 0xc);
}
