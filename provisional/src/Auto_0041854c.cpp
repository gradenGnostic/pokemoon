// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_003669FC(void*);
extern void sub_0030181C(void*);
extern void* sub_0036282C(void*);
extern void sub_00357CD8(void*);
extern "C" void Auto_0041854c(void* arg0) __asm__("_ZN7poke_3d5model9BaseModel7DestroyEv");
extern "C" void Auto_0041854c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 4);
if (p) {
  void** vt = *(void***)p;
  ((void (*)(void*))vt[1])(p);
  *(void**)(self + 4) = (void*)0;
}
p = *(void**)(self + 0x20);
if (p) {
  sub_0030181C(sub_003669FC(p));
  *(void**)(self + 0x20) = (void*)0;
}
p = *(void**)(self + 0xCC);
if (p) {
  sub_0030181C(sub_0036282C(p));
  *(void**)(self + 0xCC) = (void*)0;
}
p = *(void**)(self + 0xD4);
if (p) {
  sub_00357CD8((void*)((uint8_t*)p - 8));
  *(void**)(self + 0xD4) = (void*)0;
}
}
