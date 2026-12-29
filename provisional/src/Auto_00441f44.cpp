// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00441f44(void* arg0, void* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4) __asm__("_ZN8Savedata6MyItem15InsertFreeSpaceEPPNS0_7ITEM_STES2_Pjj");
extern "C" void Auto_00441f44(void* arg0, void* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4) {
void** A = reinterpret_cast<void**>(arg1);
uint32_t* B = reinterpret_cast<uint32_t*>(arg2);
uint32_t* C = reinterpret_cast<uint32_t*>(arg3);
uint32_t D = arg4;
uint32_t x = *B;
uint32_t high = x >> 20;
if (high == 0) return;
if (!(*C > D)) return;
uint32_t cur = high - 1;
if (cur == D) return;
if (cur > D) {
 uint32_t diff = cur - D;
 if (diff & 1) {
  void* p = A[cur - 1];
  A[cur] = p;
  uint32_t o = *reinterpret_cast<uint32_t*>(p);
  o &= ~0x30000000u;
  o &= ~0x0FF00000u;
  o |= ((cur + 1) << 20) & ~0xC0000000u;
  *reinterpret_cast<uint32_t*>(p) = o;
  --cur;
 }
 while (cur > D) {
  void* p0 = A[cur - 1];
  A[cur] = p0;
  uint32_t o0 = *reinterpret_cast<uint32_t*>(p0);
  o0 &= ~0x30000000u;
  o0 &= ~0x0FF00000u;
  o0 |= ((cur + 1) << 20) & ~0xC0000000u;
  *reinterpret_cast<uint32_t*>(p0) = o0;
  void* p1 = A[cur - 2];
  A[cur - 1] = p1;
  uint32_t o1 = *reinterpret_cast<uint32_t*>(p1);
  o1 &= ~0x30000000u;
  o1 &= ~0x0FF00000u;
  o1 |= (cur << 20) & ~0xC0000000u;
  *reinterpret_cast<uint32_t*>(p1) = o1;
  cur -= 2;
 }
} else {
 uint32_t diff = D - cur;
 if (diff & 1) {
  void* p = A[cur + 1];
  A[cur] = p;
  uint32_t o = *reinterpret_cast<uint32_t*>(p);
  o &= ~0x30000000u;
  o &= ~0x0FF00000u;
  o |= ((cur + 1) << 20) & ~0xC0000000u;
  *reinterpret_cast<uint32_t*>(p) = o;
  ++cur;
 }
 while (cur < D) {
  void* p0 = A[cur + 1];
  A[cur] = p0;
  uint32_t o0 = *reinterpret_cast<uint32_t*>(p0);
  o0 &= ~0x30000000u;
  o0 &= ~0x0FF00000u;
  o0 |= ((cur + 1) << 20) & ~0xC0000000u;
  *reinterpret_cast<uint32_t*>(p0) = o0;
  void* p1 = A[cur + 2];
  A[cur + 1] = p1;
  uint32_t o1 = *reinterpret_cast<uint32_t*>(p1);
  o1 &= ~0x30000000u;
  o1 &= ~0x0FF00000u;
  o1 |= ((cur + 2) << 20) & ~0xC0000000u;
  *reinterpret_cast<uint32_t*>(p1) = o1;
  cur += 2;
 }
}
A[D] = B;
uint32_t o = *B;
o &= ~0x30000000u;
o &= ~0x0FF00000u;
o |= ((D + 1) << 20) & ~0xC0000000u;
*B = o;
}
