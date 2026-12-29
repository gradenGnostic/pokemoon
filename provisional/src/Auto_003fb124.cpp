// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void* arg0);
void FUN_003fadcc(void* arg0, void* arg1);
extern "C" void Auto_003fb124(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003fb124");
extern "C" void Auto_003fb124(uint8_t* arg0, uint8_t* arg1) {
uint32_t st[3]; uint32_t i; *(uint8_t*)(arg0 + 5) = 0; *(uint32_t*)(arg0 + 0x10) = 0; if (*(uint8_t*)(arg1 + 0x10) == 4) { for (i = 0; i < 4; i++) { void* o = *(void**)(arg0 + 0x14 + i * 4); if (o != 0) { ((void (*)(void*))((void**)*(void**)o)[13])(o); } } return; } st[0] = *(uint32_t*)(arg1 + 0x38); st[1] = *(uint32_t*)(arg1 + 0x3C); st[2] = *(uint32_t*)(arg1 + 0x40); if (FUN_00483fb0(st) != 0) { for (i = 0; i < 4; i++) { void* o = *(void**)(arg0 + 0x14 + i * 4); if (o != 0) { ((void (*)(void*))((void**)*(void**)o)[4])(o); } } return; } FUN_003fadcc(arg0, st);
}
