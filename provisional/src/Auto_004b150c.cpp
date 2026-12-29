// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a3558(void*);
extern uint8_t* g_004b1538;
extern "C" uint32_t Auto_004b150c(void* arg0) __asm__("Auto_004b150c");
extern "C" uint32_t Auto_004b150c(void* arg0) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0) - 0x2c; r4[0x19a] = 1; void* obj = *reinterpret_cast<void**>(r4 + 0x34); *g_004b1538 = static_cast<uint8_t>(FUN_004a3558(obj)); return FUN_004a3558(obj);
}
