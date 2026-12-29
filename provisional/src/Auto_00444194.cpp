// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00280344(void*, uint32_t);
extern "C" void Auto_00444194(void* arg0) __asm__("Auto_00444194");
extern "C" void Auto_00444194(void* arg0) {
uint8_t* o = (uint8_t*)arg0; uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)(o + 4); uint32_t old8_lo = *(uint32_t*)(base + 8); uint32_t old8_hi = *(uint32_t*)(base + 12); uint32_t old16_lo = *(uint32_t*)(base + 16); uint32_t old16_hi = *(uint32_t*)(base + 20); uint8_t buf[8]; while (true) { sub_00280344(buf, 8); uint32_t cand_lo = *(uint32_t*)buf; uint32_t cand_hi = old8_hi + 1; if ((cand_lo | cand_hi) == 0) continue; if (cand_lo == old8_lo && cand_hi == old8_hi) continue; if (cand_lo == old16_lo && cand_hi == old16_hi) continue; float* fs = (float*)(base + 8); float s0 = fs[0], s1 = fs[1], s2 = fs[2], s3 = fs[3]; float* d1 = (float*)(base + 0x10); d1[0] = s0; d1[1] = s1; float* d2 = (float*)(base + 0x148); d2[0] = s2; d2[1] = s3; *(uint32_t*)(base + 8) = cand_lo; *(uint32_t*)(base + 12) = cand_hi; break; }
}
