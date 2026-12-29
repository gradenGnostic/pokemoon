// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0042c564;
extern "C" bool Auto_0042c534(void* arg0) __asm__("Auto_0042c534");
extern "C" bool Auto_0042c534(void* arg0) {
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x14);
void* vt = *reinterpret_cast<void**>(obj);
void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x10);
uint32_t ret = reinterpret_cast<uint32_t (*)(void*)>(fn)(obj);
uint8_t cmpval = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(DAT_0042c564) + reinterpret_cast<uintptr_t>(arg0));
return ret == cmpval;
}
