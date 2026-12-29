// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0047e354(void*);
extern "C" bool Auto_001ed77c(void* arg0) __asm__("Auto_001ed77c");
extern "C" bool Auto_001ed77c(void* arg0) {
void* obj=*(void**)arg0; void* vt=*(void**)obj; void* fn=*(void**)((uint8_t*)vt+0x3c); ((void(*)(void*))fn)(arg0); int32_t r=FUN_0047e354(arg0); return r==0x40;
}
