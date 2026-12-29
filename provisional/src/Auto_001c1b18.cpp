// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_23345c(void*, void*);
extern "C" void* sub_588c28(void*);
extern "C" void sub_1c08ec(void*, void*, void*, int32_t, int32_t);
extern "C" void sub_1b2580(void*, int32_t);
extern "C" void sub_233580(void*);
extern void* g_001c1be0;
extern "C" uint32_t Auto_001c1b18(void* arg0, void* arg1) __asm__("Auto_001c1b18");
extern "C" uint32_t Auto_001c1b18(void* arg0, void* arg1) {
void* r6 = arg0;
void* r7 = arg1;
void** vt = *reinterpret_cast<void***>(r6);
void* r4 = ((void*(*)(void*, void*))vt[4])(r6, *(void**)((uint8_t*)r6 + 0x3c));
if (r4) {
  void* r0 = *(void**)((uint8_t*)r4 + 0x10);
  if (r0) {
    uint32_t slot4 = (uint32_t)(uintptr_t)r0;
    uint8_t dstbuf[16];
    void* o = sub_23345c(dstbuf, &slot4);
    *(void**)o = g_001c1be0;
    void* r0c = sub_588c28(dstbuf);
    void* ptr = r0c ? *(void**)(dstbuf + 4) : nullptr;
    sub_1c08ec(r6, r7, ptr, 0, 0);
    sub_1b2580(r4, 0);
  }
  void** vt4 = *reinterpret_cast<void***>(r4);
  ((void(*)(void*))vt4[1])(r4);
}
return 1;
}
