// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0016F010;
extern uint32_t g_0016F014;
extern uint32_t g_0016F018;
extern uint32_t g_0016F01C;
extern uint32_t g_0016F020;
extern uint32_t g_0016F024;
extern uint32_t g_0016F028;
extern uint32_t g_0016F02C;
extern uint32_t g_0016F030;
void fn_002FE954(void* arg0, uint32_t arg1);
void fn_002FEC20(void* arg0, void* arg1, uint32_t arg2);
uint32_t fn_svc28(void);
void fn_0016FE98(void* arg0, uint32_t arg1, uint8_t arg2);
void fn_0016F604(void* arg0);
void fn_0016F718(void* arg0);
void fn_0016F784(void);
uint32_t fn_0016FFE4(void* arg0, uint32_t arg1);
uint32_t fn_001703A0(void* arg0, uint32_t arg1, void* arg2, void* arg3, uint32_t arg4);
uint32_t fn_svc19(uint32_t arg0);
void fn_svc23(uint32_t arg0);
uint32_t fn_svc24(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void fn_00107750(uint32_t arg0);
extern "C" uint32_t Auto_0016ed2c(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0016ed2c");
extern "C" uint32_t Auto_0016ed2c(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) {
fn_002FE954((void*)(uintptr_t)g_0016F010, 0x12cu);
uint8_t* base = (uint8_t*)(uintptr_t)g_0016F010;
*(uint32_t*)(base + 4) = arg3;
*(uint32_t*)(base + 0) = arg1;
base[8] = (uint8_t)arg0;
fn_002FEC20(base + 0x29, (void*)arg2, arg3);
uint8_t* nonce = base + 0x19;
uint32_t t = fn_svc28();
for (uint32_t i = 0; i < 0x10u; i++) { t = t * g_0016F014 + g_0016F018; nonce[i] = (uint8_t)t; }
uint8_t* hdr = (uint8_t*)(uintptr_t)g_0016F01C;
uint8_t* src = (uint8_t*)(uintptr_t)g_0016F020;
*(uint16_t*)(hdr + 0) = *(uint16_t*)(src + 0);
hdr[2] = src[2];
hdr[3] = 0;
*(uint32_t*)(hdr + 4) = arg1;
hdr[8] = (uint8_t)arg0;
*(uint32_t*)(hdr + 0x0c) = *(uint32_t*)(hdr + 0x69);
*(uint32_t*)(hdr + 0x10) = *(uint32_t*)(hdr + 0x6d);
*(uint32_t*)(hdr + 0x14) = *(uint32_t*)(hdr + 0x71);
*(uint32_t*)(hdr + 0x18) = *(uint32_t*)(hdr + 0x75);
uint32_t handle = 0;
uint32_t tmp[2] = {0u, 0u};
fn_0016FE98((void*)tmp, 0x50u, ((uint8_t*)(uintptr_t)g_0016F024)[1]);
uint32_t add_lo = *(uint32_t*)(((uint8_t*)(uintptr_t)g_0016F024) + 0x10);
uint32_t add_hi = *(uint32_t*)(((uint8_t*)(uintptr_t)g_0016F024) + 0x14);
uint64_t off = ((uint64_t)tmp[1] << 32) | (uint64_t)tmp[0];
off += ((uint64_t)add_hi << 32) | (uint64_t)add_lo;
fn_0016F604((void*)&handle);
{
  uint32_t svc19res = fn_svc19(handle);
  if ((svc19res & 0x80000000u) != 0u) { fn_00107750(svc19res); }
}
uint32_t r = fn_0016FFE4((void*)hdr, 0x1cu);
if ((r & 0x80000000u) != 0u) {
  if (handle != 0u) { fn_svc23(handle); handle = 0u; }
  return r;
}
uint32_t seekres = fn_svc24(handle, (uint32_t)off, (uint32_t)(off >> 32));
if ((seekres & 0x80000000u) != 0u) { fn_00107750(seekres); }
if (g_0016F028 == (seekres << 22)) {
  if (handle != 0u) { fn_svc23(handle); handle = 0u; }
  return g_0016F02C;
}
fn_0016F784();
fn_0016F718((void*)&handle);
{
  uint32_t svc19res2 = fn_svc19(handle);
  if ((svc19res2 & 0x80000000u) != 0u) { fn_00107750(svc19res2); }
}
fn_0016FE98((void*)tmp, 0x50u, ((uint8_t*)(uintptr_t)g_0016F024)[1]);
add_lo = *(uint32_t*)(((uint8_t*)(uintptr_t)g_0016F030));
add_hi = *(uint32_t*)(((uint8_t*)(uintptr_t)g_0016F030) + 4);
off = ((uint64_t)tmp[1] << 32) | (uint64_t)tmp[0];
off += ((uint64_t)add_hi << 32) | (uint64_t)add_lo;
uint32_t seekres2 = fn_svc24(handle, (uint32_t)off, (uint32_t)(off >> 32));
if ((seekres2 & 0x80000000u) != 0u) { fn_00107750(seekres2); }
if (g_0016F028 == (seekres2 << 22)) {
  if (handle != 0u) { fn_svc23(handle); handle = 0u; }
  return g_0016F02C;
}
uint32_t outSize = 0;
uint32_t outRead = 0;
r = fn_001703A0((void*)(uintptr_t)g_0016F01C, 0x50u, (void*)&outSize, (void*)&outRead, 1u);
if ((r & 0x80000000u) != 0u) {
  if (handle != 0u) { fn_svc23(handle); handle = 0u; }
  return r;
}
if (outSize == 0x1cu && hdr[0] == 0x49 && hdr[1] == 0x43 && hdr[2] == 0x53 && hdr[3] == 1 && *(uint32_t*)(hdr + 4) == arg1 && hdr[8] == (uint8_t)arg0) {
  ((uint8_t*)(uintptr_t)g_0016F024)[0] = 1;
  uint8_t* gb = (uint8_t*)(uintptr_t)g_0016F01C;
  *(uint32_t*)(gb + 0x59) = *(uint32_t*)(hdr + 0x0c);
  *(uint32_t*)(gb + 0x5d) = *(uint32_t*)(hdr + 0x10);
  *(uint32_t*)(gb + 0x61) = *(uint32_t*)(hdr + 0x14);
  *(uint32_t*)(gb + 0x65) = *(uint32_t*)(hdr + 0x18);
  if (handle != 0u) { fn_svc23(handle); handle = 0u; }
  return 0u;
}
if (handle != 0u) { fn_svc23(handle); handle = 0u; }
return g_0016F02C;
}
