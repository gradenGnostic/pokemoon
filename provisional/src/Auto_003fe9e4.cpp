// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void* arg0);
void* FUN_001d1e58(void* arg0);
extern "C" void Auto_003fe9e4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003fe9e4");
extern "C" void Auto_003fe9e4(uint8_t* arg0, uint8_t* arg1) {
uint32_t st[3]; void* o; *(uint8_t*)(arg0 + 5) = 0; *(uint32_t*)(arg0 + 0x28) = 0; if (*(uint8_t*)(arg1 + 0x10) == 4) { o = *(void**)(arg0 + 0x1C); if (o != 0) { ((void (*)(void*))((void**)*(void**)o)[4])(o); } return; } st[0] = *(uint32_t*)(arg1 + 0x38); st[1] = *(uint32_t*)(arg1 + 0x3C); st[2] = *(uint32_t*)(arg1 + 0x40); if (FUN_00483fb0(st) != 0) { o = *(void**)(arg0 + 0x1C); if (o != 0) { ((void (*)(void*, void*))((void**)*(void**)o)[0])(o, arg0 + 0x0C); } } else { *(uint32_t*)(arg0 + 0x0C) = 0; o = *(void**)(arg0 + 0x1C); if (o != 0) { void* tmp = FUN_001d1e58(st); o = *(void**)(arg0 + 0x1C); ((void (*)(void*, void*, void*))((void**)*(void**)o)[5])(o, st, tmp); } } *(uint8_t*)(arg0 + 5) = 0;
}
