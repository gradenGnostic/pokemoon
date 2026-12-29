// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x478e3c(void*, void*, void*);
extern "C" float Auto_004988c8(void* arg0) __asm__("Auto_004988c8");
extern "C" float Auto_004988c8(void* arg0) {
float c = 0.0f;
uint8_t buf[12];
*(float*)buf = c;
*(float*)(buf + 4) = c;
void* field = *(void**)((uint8_t*)arg0 + 4);
FUN_0x478e3c(field, buf, buf + 4);
return *(float*)buf;
}
