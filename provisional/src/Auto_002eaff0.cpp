// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002eb0bc;
extern uint32_t FUN_002e9b3c(void*);
extern void FUN_002e99bc(void*);
extern void FUN_002e6ea0(void*);
extern void FUN_002e7dec(void*);
extern void FUN_00358090(void*);
extern void FUN_002e806c(void*);
extern void FUN_0030181c(void*);
extern "C" void Auto_002eaff0(void* arg0) __asm__("Auto_002eaff0");
extern "C" void Auto_002eaff0(void* arg0) {
*(void**)arg0 = DAT_002eb0bc;
*(void**)((uint8_t*)arg0 + 0x80) = (void*)((uint8_t*)DAT_002eb0bc + 0x68);
void* cc = *(void**)((uint8_t*)arg0 + 0xCC);
if (*(int8_t*)((uint8_t*)cc + 0x21) != 0) {
  if (FUN_002e9b3c(cc) != 0) {
    void* cc2 = *(void**)((uint8_t*)arg0 + 0xCC);
    FUN_002e99bc(cc2);
  }
}
FUN_002e6ea0(arg0);
FUN_002e7dec(arg0);
if (*(uint8_t*)((uint8_t*)arg0 + 0xC1) != 0) {
  FUN_00358090(*(void**)((uint8_t*)arg0 + 0x90));
}
for (uint32_t i = 0; i < 8; i++) {
  void* obj = *(void**)((uint8_t*)arg0 + 0xD8 + i * 16);
  if (obj != 0) {
    (*(void(**)(void*))(*(void**)obj + 1))(obj);
    *(void**)((uint8_t*)arg0 + 0xD8 + i * 16) = 0;
  }
}
void* cc3 = *(void**)((uint8_t*)arg0 + 0xCC);
if (cc3 != 0) {
  (*(void(**)(void*))(*(void**)cc3 + 1))(cc3);
}
FUN_002e806c(arg0);
FUN_0030181c(arg0);
}
