// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void fn_1bbee4(void*, void*);
extern "C" uint32_t fn_302988(void*);
extern "C" void fn_18cedc(void*);
extern "C" void fn_18d58c(void*, void*, uint32_t, uint32_t);
extern "C" uint32_t* g_tbl_bf0f4;
extern "C" void* g_A;
extern "C" void* g_B;
extern "C" void* g_C;
extern "C" void Auto_001bf0f4(void* arg0, void* arg1, void* arg2) __asm__("Auto_001bf0f4");
extern "C" void Auto_001bf0f4(void* arg0, void* arg1, void* arg2) {
void* r4 = arg0;
void* r6 = arg1;
void* r5 = arg2;
void* r0 = *(void**)r5;
int r0v = ((int (*)(void*))(*(void**)((uint8_t*)r0 + 8)))(r5);
uint32_t* r7 = g_tbl_bf0f4;
if (r0v == 2 || r0v == 3) {
  *(uint32_t*)r4 = *(uint32_t*)((uint8_t*)r7 + 0x38);
  *(uint32_t*)((uint8_t*)r4 + 4) = *(uint32_t*)((uint8_t*)r7 + 0x3c);
  return;
}
if (r0v == 6) {
  if (*(uint8_t*)((uint8_t*)r5 + 0x20) != 0) {
    fn_1bbee4(r6, r5);
    void* gA = g_A;
    uint32_t r0a = *(uint32_t*)((uint8_t*)gA + 0xc0);
    if ((r0a & 1) == 0) {
      void* gB = g_B;
      uint32_t r0b = fn_302988(gB);
      if (r0b != 0) {
        void* gC = g_C;
        fn_18cedc(gC);
        (void)g_B;
      }
    }
    uint32_t r2 = *(uint32_t*)((uint8_t*)r7 + 0x58);
    uint32_t r3 = *(uint32_t*)((uint8_t*)r7 + 0x5c);
    fn_18d58c(r6, g_C, r2, r3);
    *(uint32_t*)r4 = *(uint32_t*)((uint8_t*)r7 + 0x38);
    *(uint32_t*)((uint8_t*)r4 + 4) = *(uint32_t*)((uint8_t*)r7 + 0x3c);
    return;
  }
}
*(uint32_t*)r4 = *(uint32_t*)((uint8_t*)r7 + 0x80);
*(uint32_t*)((uint8_t*)r4 + 4) = *(uint32_t*)((uint8_t*)r7 + 0x84);
return;
}
