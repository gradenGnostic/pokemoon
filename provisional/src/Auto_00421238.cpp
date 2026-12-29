// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t LAB_00421320[];
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003f467c(void* arg0, void* arg1);
void FUN_004b4aa4(void* arg0);
void FUN_003f0c08(void* arg0, void* arg1);
void* FUN_00108b84(void* arg0, void* arg1, uint32_t arg2, void* arg3);
extern "C" void* Auto_00421238(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8, float arg9, float arg10, float arg11, float arg12, float arg13, float arg14) __asm__("Auto_00421238");
extern "C" void* Auto_00421238(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8, float arg9, float arg10, float arg11, float arg12, float arg13, float arg14) {
void* sb = *(void**)((uint8_t*)arg0 + 0x20);
void* r4 = 0;
void* t = FUN_003f0bb8(sb);
void* mem = FUN_00105500(0x54, t);
if (mem != 0) {
  void* t2 = FUN_003f0bb8(sb);
  uint8_t* obj = (uint8_t*)FUN_003f467c(mem, t2);
  uint8_t* r5;
  uint32_t i;
  *(uint8_t**)obj = LAB_00421320;
  r5 = obj + 0x18;
  *(uint32_t*)(r5 + 0) = 0;
  *(uint8_t*)(r5 + 0x34) = 0;
  for (i = 0; i < 4; i++) {
    *(uint32_t*)(r5 + 4 + i * 4) = 0;
    FUN_004b4aa4(r5 + 0x14 + i * 6);
  }
  *(uint32_t*)(r5 + 0x2c) = 0;
  *(uint32_t*)(r5 + 0) = 0x51;
  *(uint32_t*)(r5 + 0x30) = 0;
  r4 = obj;
  *(uint32_t*)(r5 + 0x38) = 0;
}
FUN_003f0c08(sb, r4);
{
  struct { uint32_t a; uint32_t b; uint32_t c; float s[11]; } st;
  st.a = arg1;
  st.b = arg2;
  st.c = arg3;
  st.s[0] = arg4; st.s[1] = arg5; st.s[2] = arg6; st.s[3] = arg7; st.s[4] = arg8; st.s[5] = arg9; st.s[6] = arg10; st.s[7] = arg11; st.s[8] = arg12; st.s[9] = arg13; st.s[10] = arg14;
  return FUN_00108b84((uint8_t*)r4 + 0x18, &st, 0x35, &st.s[0]);
}
}
