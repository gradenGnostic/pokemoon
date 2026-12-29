// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_00267120;
extern uint32_t g_lit_00267124;
extern uint32_t g_lit_00267128;
extern uint32_t g_lit_0026712c;
int32_t f_001076a8(uint8_t* arg0);
int32_t f_00107730(uint8_t* arg0);
void f_00107750(int32_t arg0);
int32_t f_0026411c(uint8_t* arg0);
int32_t f_00265bb8(uint32_t* arg0);
int32_t f_00264f50(uint32_t arg0, uint32_t* arg1);
int32_t f_00265658(uint32_t* arg0);
int32_t f_0026690c(uint32_t arg0, uint32_t* arg1);
int32_t f_00265d50(uint32_t arg0);
int32_t svc23_close(uint32_t arg0);
int32_t svc24_wait(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void svc28_tick(uint32_t* arg0, uint32_t* arg1);
extern "C" uint32_t Auto_00266e98(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_00266e98");
extern "C" uint32_t Auto_00266e98(uint8_t* arg0, uint32_t* arg1) {
uint8_t* obj = arg0;
uint32_t r5 = arg1[0];
uint32_t r6 = arg1[1];
uint32_t sp20 = 0;
uint32_t sp24 = 1;
uint32_t sp28 = 0;
uint32_t sp2c = 0;
uint32_t sp30 = 0;
uint32_t tick_lo = 0;
uint32_t tick_hi = 0;
int32_t result = 0;
uint8_t* lock = obj + 8;

while (1) {
  uint32_t now_lo = 0;
  uint32_t now_hi = 0;
  uint32_t do_break;
  int32_t r4;

  /* loop start: sample tick baseline */
  svc28_tick(&tick_lo, &tick_hi);
  sp20 = 0;

  f_001076a8(lock);
  if (obj[4] != 0) {
    f_0026411c(obj + 0x1c);
    result = (int32_t)g_lit_00267120;
  } else if (*(uintptr_t*)(obj + 0x14) != (uintptr_t)0) {
    result = (int32_t)g_lit_00267124;
  } else {
    sp28 = 0;
    result = f_00265bb8(&sp2c);
    if (result < 0) {
      result = f_00265658(&sp30);
      if (result >= 0) {
        result = f_0026690c(sp30, &sp28);
      }
    } else {
      result = f_00264f50(sp2c, &sp28);
    }
    if (result >= 0) {
      sp20 = sp28;
      *(uintptr_t*)(obj + 0x14) = (uintptr_t)&sp20;
    }
  }

  r4 = result;
  f_00107730(lock);
  if (r4 < 0) {
    if (sp20 != 0) {
      svc23_close(sp20);
      sp20 = 0;
    }
    return (uint32_t)r4;
  }

  result = svc24_wait(sp20, 0, r5, r6);
  if (result < 0) {
    f_00107750(result);
  }

  do_break = (g_lit_00267128 == ((uint32_t)result << 22)) ? 0u : 1u;

  f_001076a8(lock);
  if (*(uintptr_t*)(obj + 0x14) == (uintptr_t)0 || *(uintptr_t*)(obj + 0x14) != (uintptr_t)&sp20) {
    result = (int32_t)g_lit_00267124;
  } else {
    *(uintptr_t*)(obj + 0x14) = (uintptr_t)0;
    if (obj[4] != 0) {
      f_0026411c(obj + 0x1c);
      result = (int32_t)g_lit_00267120;
    } else {
      result = 0;
    }
  }
  r4 = result;
  f_00107730(lock);

  if (r4 < 0) {
    if (sp20 != 0) {
      svc23_close(sp20);
      sp20 = 0;
    }
    return (uint32_t)r4;
  }

  svc28_tick(&now_lo, &now_hi);
  {
    uint64_t start = ((uint64_t)tick_hi << 32) | (uint64_t)tick_lo;
    uint64_t now = ((uint64_t)now_hi << 32) | (uint64_t)now_lo;
    uint64_t delta = now - start;
    uint64_t factor = ((uint64_t)3 << 32) | (uint64_t)g_lit_0026712c;
    uint64_t elapsed = delta * factor;
    uint64_t timeout = ((uint64_t)r6 << 32) | (uint64_t)r5;
    uint64_t rem = timeout - elapsed;
    r5 = (uint32_t)rem;
    r6 = (uint32_t)(rem >> 32);
  }

  if (do_break != 0) {
    result = 0;
    sp24 = 0;
  } else {
    int64_t rem_signed = (int64_t)(((uint64_t)r6 << 32) | (uint64_t)r5);
    if (rem_signed > 0) {
      /* keep waiting */
    } else {
      result = f_00265d50(0x29u);
      sp24 = 0;
    }
  }

  if (sp20 != 0) {
    svc23_close(sp20);
    sp20 = 0;
  }

  if (sp24 == 0) {
    return (uint32_t)result;
  }
}
}
