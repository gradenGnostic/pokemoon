// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00302408(void* arg0) __asm__("_ZNSt5ctypeIcED1Ev");
extern "C" void* Auto_00302408(void* arg0) {
uint8_t* self = (uint8_t*)arg0; const uint16_t* table = *(const uint16_t**)(self + 8U); if (self[12] != 0U) delete[] const_cast<uint16_t*>(table); return arg0;
}
