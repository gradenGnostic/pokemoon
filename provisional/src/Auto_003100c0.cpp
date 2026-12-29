// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_003100c0(void* arg0) __asm__("_ZN3app4util7G2DUtil15DeleteMsgCursorEv");
extern "C" bool Auto_003100c0(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x38);
if (p != 0) {
  void** vt = *(void***)p;
  reinterpret_cast<void (*)(void*)>(*(void**)((uint8_t*)vt + 4))(p);
  *(void**)((uint8_t*)arg0 + 0x38) = 0;
}
return true;
}
