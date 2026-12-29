// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00268214(void* arg0, void* arg1, int32_t arg2, int32_t arg3);
extern uint32_t D_001CB34C;
extern uint32_t D_001CB350;
extern uint32_t D_001CB354;
extern "C" void Auto_001cb294(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2, int32_t arg3) __asm__("Auto_001cb294");
extern "C" void Auto_001cb294(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2, int32_t arg3) {
void* obj105c = (void*)((uint8_t*)arg1 + 0x105C);
void (**vt)(void*) = *(void (***)(void*))obj105c;
vt[2](obj105c);
int32_t mode;
if (arg3 == 1) {
  mode = 3;
} else if (arg3 == 2) {
  mode = 2;
} else {
  mode = 1;
}
int32_t res = FUN_00268214((void*)((uint8_t*)arg1 + 0x38), (void*)arg2, mode, 1);
if (res < 0) {
  arg0[2] = 0x73;
  arg0[1] = D_001CB34C;
  arg0[0] = D_001CB350;
} else {
  arg0[2] = 0x73;
  arg0[1] = D_001CB34C;
  arg0[0] = D_001CB354;
}
vt = *(void (***)(void*))obj105c;
vt[3](obj105c);
}
