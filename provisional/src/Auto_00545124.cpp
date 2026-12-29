// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_005451D8;
extern uint32_t DAT_005451DC;
extern uint32_t DAT_005451E0;
extern uint32_t DAT_005451E4;
extern uint32_t DAT_005451E8;
void FUN_00214188(uint32_t arg0, void* arg1);
void FUN_002feaa8(void* arg0);
extern "C" void* Auto_00545124(void* arg0) __asm__("Auto_00545124");
extern "C" void* Auto_00545124(void* arg0) {
uint8_t* self = (uint8_t*)arg0; *(uint32_t*)(self + 0) = DAT_005451D8; FUN_00214188(DAT_005451DC, self); if (*(uint32_t*)(self + 8) != 0) { uint32_t count = *(uint32_t*)((uintptr_t)DAT_005451E8 + 0x88); uint32_t i = 0; for (i = 0; i < count; i++) { uint8_t* e = (uint8_t*)((uintptr_t)*(uint32_t*)(self + 8) + i * 0xACu); *(uint32_t*)(e + 4) = DAT_005451E4; *(uint32_t*)(e + 8) = DAT_005451E0; } if (*(uint32_t*)(self + 8) != 0) { uint32_t* obj = (uint32_t*)((uintptr_t)*(uint32_t*)(self + 8) - 8u); uint32_t fn = obj[0]; if (fn != 0) { ((void (*)(void*))(uintptr_t)fn)((void*)obj); } else { FUN_002feaa8((void*)obj); } *(uint32_t*)(self + 8) = 0; } } *(uint32_t*)(self + 0xC0) = DAT_005451E0; *(uint32_t*)(self + 0xBC) = DAT_005451E4; *(uint32_t*)(self + 0x14) = DAT_005451E0; *(uint32_t*)(self + 0x10) = DAT_005451E4; return arg0;
}
