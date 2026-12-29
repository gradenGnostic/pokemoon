// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* btlPocketState;
extern void* btlPocketData;
extern uint32_t btlPocketExpected;
uint32_t func_0x497188(void*, void*);
uint32_t func_0x497524(void*, void*);
extern "C" bool Auto_0036d5f0() __asm__("_ZN4item25IsFinishLoadBtlPocketDataEv");
extern "C" bool Auto_0036d5f0() {
if (func_0x497188(btlPocketData, *(void**)((uint8_t*)btlPocketState + 0x44)) == 0) return false; if (func_0x497524(btlPocketData, &btlPocketExpected) != 0) return true; return false;
}
