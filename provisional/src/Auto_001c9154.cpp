// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t GV_001c91fc;
extern uint32_t GV_001c9200;
uint8_t* FUN_0017b918(uint8_t*);
void* FUN_00190d9c(uint32_t);
uint8_t* FUN_00241f3c(uint8_t*);
extern "C" void Auto_001c9154(uint8_t* arg0) __asm__("Auto_001c9154");
extern "C" void Auto_001c9154(uint8_t* arg0) {
uint8_t* obj = arg0;
*reinterpret_cast<uint32_t*>(obj) = GV_001c91fc;
obj[4] = 1;
uint8_t* p = obj + 8;
p = FUN_0017b918(p);
uint8_t* base = p - 8;
uint8_t* r4 = p + 0x68;
for (int i = 0; i < 6; ++i) *reinterpret_cast<uint32_t*>(r4 + i * 4) = 0;
uint8_t* r5 = (uint8_t*)FUN_00190d9c(12);
uint8_t* nodeB = (uint8_t*)FUN_00190d9c(12);
*reinterpret_cast<uint8_t**>(r5 + 8) = nodeB;
*reinterpret_cast<uint32_t*>(r5) = *reinterpret_cast<uint32_t*>(r4);
*reinterpret_cast<uint32_t*>(r5 + 4) = 1;
*reinterpret_cast<uint8_t**>(r4) = r5;
*reinterpret_cast<uint32_t*>(r4 + 8) = (uint32_t)(uintptr_t)nodeB;
*reinterpret_cast<uint32_t*>(r4 + 12) = (uint32_t)(uintptr_t)nodeB + 12;
*reinterpret_cast<uint32_t*>(r4 + 16) = (uint32_t)(uintptr_t)nodeB;
*reinterpret_cast<uint32_t*>(r4 + 8) = (uint32_t)(uintptr_t)nodeB + 12;
*reinterpret_cast<uint32_t*>(nodeB) = (uint32_t)(uintptr_t)nodeB;
uint8_t* tmp = *reinterpret_cast<uint8_t**>(r4 + 16);
*reinterpret_cast<uint32_t*>(tmp + 4) = (uint32_t)(uintptr_t)tmp;
uint8_t* r0 = FUN_0017b918(base + 0x88);
r0 = FUN_00241f3c(r0 + 0x68);
r0 -= 0xF0;
*reinterpret_cast<uint32_t*>(r0) = GV_001c9200;
}
