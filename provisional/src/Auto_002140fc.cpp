// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00214184;
extern "C" void Auto_002140fc(uint32_t arg0, void* arg1) __asm__("Auto_002140fc");
extern "C" void Auto_002140fc(uint32_t arg0, void* arg1) {
void* arg1p = arg1;
void* gptr = DAT_00214184;
uint8_t* g = static_cast<uint8_t*>(gptr);
void** nodeSlot = reinterpret_cast<void**>(g + 0x80);
uint32_t* counter = reinterpret_cast<uint32_t*>(g + 0x84);
void* node = *nodeSlot;
if (node == 0) {
 *nodeSlot = arg1p;
 *counter = 1;
 return;
}
void** vt = *reinterpret_cast<void***>(node);
void* r0 = reinterpret_cast<void*(*)(void*)>(vt[5])(node);
if (r0 != 0) {
 do {
  node = r0;
  void** vt2 = *reinterpret_cast<void***>(node);
  r0 = reinterpret_cast<void*(*)(void*)>(vt2[5])(node);
 } while (r0 != 0);
}
void** vt3 = *reinterpret_cast<void***>(node);
reinterpret_cast<void(*)(void*, void*)>(vt3[6])(node, arg1p);
*counter = *counter + 1;
}
